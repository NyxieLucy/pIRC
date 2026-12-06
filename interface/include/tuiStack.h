#ifndef PIRC_TUI
#define PIRC_TUI

/**
 * @file tuiStack.h
 * @brief Core types and helpers for pIRC's terminal user interface.
 *
 * Declares the small set of value types used to describe terminal geometry
 * and colours, plus the helpers that build and convert them.
 */

#include <ctype.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>

/**
 * @brief Size of the terminal viewport in character cells.
 */
typedef struct {
  int height; /**< Number of rows. */
  int width;  /**< Number of columns. */
} Dimensions;

/**
 * @brief A 24-bit colour split into its red, green and blue channels.
 */
typedef struct {
  uint8_t R; /**< Red channel (0-255). */
  uint8_t G; /**< Green channel (0-255). */
  uint8_t B; /**< Blue channel (0-255). */
} RGBColor;

/**
 * @brief A colour stored as its 8-byte hex string (e.g. "#RRGGBB").
 */
typedef struct {
  const char hex[8]; /**< NUL-terminated hex colour string. */
} HexColor;

/**
 * @brief Build an RGBColor from individual 8-bit channel values.
 *
 * @param r Red channel (0-255).
 * @param g Green channel (0-255).
 * @param b Blue channel (0-255).
 * @return The corresponding RGBColor.
 */
RGBColor rgbSetter(uint8_t r, uint8_t g, uint8_t b);

/**
 * @brief Start the interactive TUI loop. Blocks until the user quits.
 */
void InnitInter(void);

#endif
