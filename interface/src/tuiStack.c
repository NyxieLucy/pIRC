/**
 * @file tuiStack.c
 * @brief Implementation of the pIRC TUI helper functions.
 */

#include "../include/tuiStack.h"
#include <stdint.h>

/**
 * @brief Build an RGBColor from individual 8-bit channel values.
 *
 * @param r Red channel (0-255).
 * @param g Green channel (0-255).
 * @param b Blue channel (0-255).
 * @return The corresponding RGBColor.
 */
RGBColor rgbSetter(uint8_t r, uint8_t g, uint8_t b) {
  RGBColor color = {.R = r, .G = g, .B = b};
  return color;
}
