#include "../include/themes.h"
#include <ncurses.h>
#include <stdio.h>
#define ENTER_BUTTON 13
#define UP_ARROW 24
#define DOWN_ARROW 25

int InputShit(void) {
  int mibombooooo;
  while (mibombooooo != ENTER_BUTTON) {
    mibombooooo = getchar();
  }
  return mibombooooo;
}

void createThemeTUI() {
  initscr();
  printw("welcom to themes!");
  InputShit();
  refresh();
}
