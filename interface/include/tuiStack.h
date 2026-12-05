#ifndef PIRC_TUI
#define PIRC_TUI

#include <ctype.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>

typedef struct {
  int height;
  int width;

} Dimensions;
typedef struct {
  uint8_t R;
  uint8_t G;
  uint8_t B;
} RGBColor;
typedef struct {
  const char hex[8];

} HexColor;
RGBColor rgbSetter(uint8_t r, uint8_t g, uint8_t b);
#endif
