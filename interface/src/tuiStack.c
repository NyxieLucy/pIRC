/*
 * The whole interface is a single loop: wait for a key, draw it, repeat.
 * ncurses handles the screen  we only decide where the cursor goes.
 */

#include "../include/tuiStack.h"
#include <ncurses.h>

/* ASCII code of the Escape key; pressing it quits the UI. */
#define KEY_ESC 27

/*
 * getch() blocks until a key is available.
 * addch() writes that key at the current cursor position and advances the
 * cursor. refresh() makes the change visible. Escape quits every other key is
 * drawn as typed.
 */
static void InputStuff(void) {
  int ch;

  while ((ch = getch()) != KEY_ESC) {
    addch(ch);
    refresh();
  }
}

/*
 *Start the pIRC terminal UI and block until the user quits.
 */
void InnitInter(void) {
  initscr();            /* enter full-screen curses mode */
  cbreak();             /* keys arrive without waiting for Enter */
  noecho();             /* we draw keys ourselves, so don't auto-echo */
  keypad(stdscr, TRUE); /* recognise special keys like arrows/backspace */
  curs_set(1);          /* show the cursor */

  mvprintw(0, 0, "pIRC - type something, ESC to quit");
  move(1, 0); /* typing starts on row 1, under the title */
  refresh();

  InputStuff();

  endwin(); /* restore the normal terminal */
}
