#include "../include/commandLine.h"
#include "../include/tuiStack.h"

int main(int argc, char *argv[]) {
  if (argc == 1) {
    InnitInter();
    return 0;
  } else {
    for (int i = 1; i < argc; i++) {
      commandLineStuff(argv[i]);
    }
  }
}
