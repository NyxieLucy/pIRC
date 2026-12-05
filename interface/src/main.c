/**
 * @file main.c
 * @brief Entry point for the pIRC interface.
 *
 * Currently a small scratch program: prompts for three 8-bit channel values,
 * builds an RGBColor from them, and exits. This will grow into the real TUI
 * bootstrap.
 */

#include "tuiStack.c"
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
  scanf("%d", &R);
  printf("insert Red: \n");
  scanf("%d", &G);
  printf("insert Red: \n");
  scanf("%d", &B);

  rgbSetter(R, G, B);
  return 0;
}
