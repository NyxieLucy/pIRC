#include "../include/themes.h"
#include "../include/userStuff.h"
#include <stdio.h>
#include <string.h>

void helpCLA();
void versionCLA();
void commandLineStuff(char *arguments) {
  if (strcmp(arguments, "--help") == 0 || strcmp(arguments, "-h") == 0) {
    helpCLA();
  } else if (strcmp(arguments, "--version") == 0 ||
             strcmp(arguments, "-v") == 0) {
    versionCLA();
  } else if (strcmp(arguments, "-u") == 0 ||
             strcmp(arguments, "--userconf") == 0) {

    USER user = createNewUser();
    MakeUserFile(".Profile.md", &user);
  } else if (strcmp(arguments, "--theme") == 0 ||
             strcmp(arguments, "-t") == 0) {
    // lauching the theme TUI
    createThemeTUI();
  }
  // to do: add the rest of the modes
  else {
    helpCLA();
  }
}
void helpCLA() {
  printf("welcome to PIRC!\n"
         "usage:\n"
         "-------------------------------------------------------------------"
         "-----\n"
         "-v | --version: to see the version of pIRC you're using\n"
         "-u | --userconf: to set up a profile for yourself\n"
         "-c | --config <path>: to pick a config file!\n"
         "-t | --theme: to set your favorite color scheme \n");
}
void versionCLA() { printf("pookie, you're using pIRC v0.1.0 !"); }
