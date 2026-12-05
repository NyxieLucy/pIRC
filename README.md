# OVERVIEW

## pIRC: private INTERNET RELAY CHAT

### CORE CONCEPT

a private and encrypted P2P chatting service

pIRC is an experiment in building a chat client that borrows the familiar
IRC feel while removing the central server: peers talk directly to each
other and messages are encrypted end to end. The project is currently at an
early stage, focused on getting the terminal interface in place before the
networking layer lands.

### tech stack

#### infrastructure

The intent is a peer-to-peer transport with no central relay. This part of
the project is **not implemented yet**; the `infrastructure/` directory is
reserved for it.

#### User Interface

* Language: C (C11)
* Rendering: a custom terminal UI built directly on ANSI escape sequences
  and termios, no external TUI library
* Documentation: Doxygen-style comments in the headers and sources

### repository layout

```
interface/       terminal UI source (main + TUI helpers)
  include/       public headers
  src/           implementation
infrastructure/  planned P2P / encryption layer (empty for now)
resources/       notes and reference material
tests/           test suite (to be added)
```

### building

There is no build system yet. A single translation unit can be compiled
directly once a compiler is present:

```sh
cc -std=c11 interface/src/main.c -o pirc
```

### documentation

* `README.md` - this overview
* `UI_Resources.md` - links and notes on building the TUI

### GOALS

* [x] setup/organize the repo
* [ ] create a minimal Interface (blank)
* [ ] add sections
* [ ] add the ability to write input and display it
* [ ] implement the peer-to-peer encrypted transport
