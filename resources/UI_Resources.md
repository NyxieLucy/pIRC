# OVERVIEW

## UI resources

Notes and reference material for building pIRC's terminal user interface.

## LINKS

* making minimal TUI in C: <https://p.janouch.name/text/tui.html>
* NCURSES docs: <https://tldp.org/HOWTO/NCURSES-Programming-HOWTO/helloworld.html>
* not gonna lie 9wadet a jmmi, thre are little to no documentation for that

## NOTES

* The UI works directly with ANSI escape sequences and `termios`; there is no
  third-party TUI dependency.
* Colour values are represented by `RGBColor` (`uint8_t` channels) and
  `HexColor` (an 8-byte hex string) in `interface/include/tuiStack.h`.
* Terminal size is described by the `Dimensions` struct (`height` x `width`).
