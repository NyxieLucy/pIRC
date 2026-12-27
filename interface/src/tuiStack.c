/*
 * The whole interface is a single loop: wait for a key, draw it, repeat.
 * ncurses handles the screen  we only decide where the cursor goes.
 */

#include "../include/tuiStack.h"
#include <ncurses.h>
#include <stdio.h>

/* ASCII code of the Escape key; pressing it quits the UI. */
#define KEY_ESC 27
#define SIDEBAR_WIDTH 20
#define INPUT_HEIGHT 3
#define KEY_BACKSPACE_DELETE 127
#define INPUT_BUFSIZE 256
#define PROMPT_COL 3

static void AppendLine(WINDOW *content, const char *text) {
  int bottom = getmaxy(content) - 2;
  int width = getmaxx(content) - 4;
  scrollok(content, TRUE);
  wsetscrreg(content, 1, bottom);
  wscrl(content, 1);
  box(content, 0, 0);
  mvwprintw(content, 0, 2, " pIRC ");
  mvwaddnstr(content, bottom, 3, text, width);
  wclrtoeol(content);
  wrefresh(content);
}

static void InputStuff(WINDOW *inputWin, WINDOW *content, char *buf,
                       size_t size) {
  int ch;
  size_t len = 0;
  buf[0] = '\0';
  keypad(inputWin, TRUE);
  // partie dial key functions
  while ((ch = wgetch(inputWin)) != KEY_ESC) {

    if (ch == KEY_BACKSPACE || ch == KEY_BACKSPACE_DELETE || ch == '\b') {
      int x, y;
      getyx(inputWin, y, x);
      if (x > PROMPT_COL && len > 0) {
        mvwdelch(inputWin, y, x - 1);
        buf[--len] = '\0';
      }
    } else if (ch == '\n' || ch == '\r' || ch == KEY_ENTER || ch == 11) {
      if (len > 0) {
        AppendLine(content, buf);
      }
      wmove(inputWin, 1, PROMPT_COL);
      wclrtoeol(inputWin);
      len = 0;
      buf[0] = '\0';
    } else if (ch >= 32 && ch < 127) {
      if (len + 1 < size) {
        buf[len++] = (char)ch;
        buf[len] = '\0';
        waddch(inputWin, ch);
      }
    }

    wrefresh(inputWin);
  }
}

/*
 *Start the pIRC terminal UI and block until the user quits.
 terminal stuff here
 */
void InnitInter(void) {

  initscr();
  cbreak();
  noecho();
  curs_set(1);
  refresh(); /* paint stdscr once so subwindows are not overwritten */

  int contentW = COLS - SIDEBAR_WIDTH;
  int contentH = LINES - INPUT_HEIGHT;

  WINDOW *sideBar = newwin(LINES, SIDEBAR_WIDTH, 0, 0);
  WINDOW *content = newwin(contentH, contentW, 0, SIDEBAR_WIDTH);
  WINDOW *inputWin = newwin(INPUT_HEIGHT, contentW, contentH, SIDEBAR_WIDTH);

  keypad(inputWin, TRUE);

  box(sideBar, 0, 0);
  mvwprintw(sideBar, 1, 2, "navigation");
  mvwhline(sideBar, 2, 1, ACS_HLINE, SIDEBAR_WIDTH - 2);
  wrefresh(sideBar);

  box(content, 0, 0);
  mvwprintw(content, 0, 2, " pIRC ");
  wrefresh(content);

  box(inputWin, 0, 0);
  mvwprintw(inputWin, 1, 1, "> ");
  wmove(inputWin, 1, PROMPT_COL);
  wrefresh(inputWin);

  char input[INPUT_BUFSIZE];
  InputStuff(inputWin, content, input, sizeof(input));

  delwin(inputWin);
  delwin(content);
  delwin(sideBar);
  endwin(); /* restore the normal terminal */
}
