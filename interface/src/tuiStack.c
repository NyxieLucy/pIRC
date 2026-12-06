/**
 * @file tuiStack.c
 * @brief Implementation of the pIRC TUI helper functions.
 */

#include "../include/tuiStack.h"
#include <stdint.h>

RGBColor rgbSetter(uint8_t r, uint8_t g, uint8_t b) {
  RGBColor color = {.R = r, .G = g, .B = b};
  return color;
}
