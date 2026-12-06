
#include <ncurses.h>
#include <termios.h>

int main() {
  initscr();
  printw("testing");
  refresh();
  getch();
  endwin();
  return 0;
}
