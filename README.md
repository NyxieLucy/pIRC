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
interface/       terminal UI + CLI source
  include/       public headers (tuiStack, commandLine, userStuff)
  src/           implementation (main, tuiStack, commandLine, userStuff, themes)
infrastructure/  planned P2P / encryption layer (empty for now)
resources/       notes and reference material
tests/           build script / test binaries
```

### building

There is no build system yet. `tests/compile.sh` compiles the interface
sources and links against ncurses:

```sh
cd tests
./compile.sh      # creates terminal, terminal2, terminal3, ...
./terminal        # run the newest one it printed
```

### how the interface works

`interface/src/main.c` starts the TUI when run with no arguments
(`InnitInter()`), or processes CLI arguments via `commandLineStuff()`.

The TUI (`interface/src/tuiStack.c`) uses ncurses windows:

* a left **sidebar** (`navigation`)
* a main **content** pane (`pIRC`)
* a bottom **input** pane (`>` prompt)

Input is read from the input window with `wgetch()` and echoed there until
Escape is pressed. Pressing Enter submits the line to the bottom of the main
content pane; each new submission scrolls the older lines up (via `wscrl()`
within the pane's interior) and clears the input line. Backspace deletes a
character. On exit `endwin()` restores the terminal.

### screenshots

![pIRC TUI](assets/TUI.png)

![pIRC CLI](assets/CLI.png)

### command-line arguments

```sh
./terminal --help      # show help
./terminal --version   # show version
./terminal --userconf  # create a local user profile (Profile.md)
```

### documentation

* `README.md` - this overview
* `resources/UI_Resources.md` - links and notes on building the TUI

### GOALS

* [x] setup/organize the repo
* [x] create a minimal Interface (blank)
* [x] add sections
* [x] add the ability to write input and display it
* [x] divide the layout screen
* [x] make text appear in the main panel
* [ ] implement authorization when launching the TUI
* [ ] implement the peer-to-peer encrypted transport
* [ ] prepare command-line arguments for setup and helpers
* [ ] add persistent memory (could be file like on same directory / database built)

#### Nix dev notes

i lowkey do NOT know why it's working the way it's supposed to but aight
