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
* Rendering: ncurses, which handles drawing characters, the cursor and
  restoring the terminal when the program exits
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

There is no build system yet. `tests/compile.sh` compiles both source files
and links against ncurses:

```sh
cd tests
./compile.sh      # creates terminal, terminal2, terminal3, ...
./terminal        # run the newest one it printed
```

### how the interface works

`interface/src/main.c` just calls `InnitInter()`. That function starts
ncurses, prints a title, and enters `InputStuff()`, a loop that waits for a
key with `getch()`, draws it with `addch()`, and repeats until Escape is
pressed. On exit `endwin()` restores the terminal.

### documentation

* `README.md` - this overview
* `UI_Resources.md` - links and notes on building the TUI

### GOALS

* [x] setup/organize the repo
* [x] create a minimal Interface (blank)
* [ ] add sections
* [x] add the ability to write input and display it
* [ ] divide the layout screen
* [ ] implement the peer-to-peer encrypted transport
* [ ] prepare command-line arguments for setup and helpers
* [ ] add persistent memory (could be file like on same directory / database built)
