/*
 * The whole interface is a single loop: wait for a key, draw it, repeat.
 * ncurses handles the screen  we only decide where the cursor goes.
 */

#include "../include/tuiStack.h"
#include <ncurses.h>

/* ASCII code of the Escape key; pressing it quits the UI. */
#define KEY_ESC 27
#define SIDEBAR_WIDTH 20
#define INPUT_HEIGHT 3

static void InputStuff(WINDOW *inputWin) {
  int ch;

  while ((ch = wgetch(inputWin)) != KEY_ESC) {
    waddch(inputWin, ch);
    wrefresh(inputWin);
  }
}

/*
 *Start the pIRC terminal UI and block until the user quits.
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
  WINDOW *inputWin =
      newwin(INPUT_HEIGHT, contentW, contentH, SIDEBAR_WIDTH);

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
  wrefresh(inputWin);

  wmove(inputWin, 1, 3);
  wrefresh(inputWin);

  InputStuff(inputWin);

  delwin(inputWin);
  delwin(content);
  delwin(sideBar);
  endwin(); /* restore the normal terminal */
}
