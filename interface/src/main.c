/**
 * @file main.c
 * @brief Entry point for the pIRC interface.
 *
 * Currently a small scratch program: prompts for three 8-bit channel values,
 * builds an RGBColor from them, and exits. This will grow into the real TUI
 * bootstrap.
 */

#include "../include/tuiStack.h"
#include <stdint.h>
#include <stdio.h>
#include <termios.h>

/**
 * @brief Prompt the user for RGB values and build a colour from them.
 *
 * @return 0 on success.
 */
int main() {
  uint8_t R;
  uint8_t G;
  uint8_t B;
  printf("insert Red: \n");
  scanf("%hhu", &R);
  printf("insert Green: \n");
  scanf("%hhu", &G);
  printf("insert Blue: \n");
  scanf("%hhu", &B);

  rgbSetter(R, G, B);
  return 0;
}
