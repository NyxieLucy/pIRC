#include "../include/userStuff.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// in case the user does not exist
USER createNewUser() {
  char *line = NULL;
  size_t cap = 0;

  printf("enter your username: \n");
  ssize_t nread = getline(&line, &cap, stdin);
  if (nread == -1) {
    printf("no username inserted\n");
  }
  free(line);
  /*
   * done with the username part
   * now the password
   */

  char *linePass = NULL;
  size_t capPass = 0;
  printf("enter your password: \n");
  ssize_t nreadPass = getline(&linePass, &capPass, stdin);
  if (nreadPass == -1) {
    printf("no password inserted\n");
  }
  free(linePass);

  /*now for the IP address of the user */

  char *linePort = NULL;
  size_t capPort = 0;
  printf("enter the port: \n");

  ssize_t nreadPort = getline(&linePort, &capPort, stdin);
  if (nreadPort == -1) {
    printf("no port inserted");
  }
  USER user = {
      .username = line,
      .password = linePass,
      .port = linePort,
  };

  if (strcmp(line, "\0") == 0 || line == NULL) {
    user.username = NULL;
  }
  if (strcmp(linePass, "\0") == 0 || linePass == NULL) {
    user.password = NULL;
  }
  if (strcmp(linePort, "\0") == 0 || linePort == NULL) {
    user.port = NULL;
  }
  return user;
}

int MakeUserFile(const char *path, const USER *tbnmha7ala) {
  if (path == NULL || tbnmha7ala == NULL) {
    return -1;
  }
  FILE *account = fopen(path, "wa");
  if (account == NULL) {
    perror("fopen");
    return -1;
  }
  fprintf(account, "username: %s\n", tbnmha7ala->username);
  fprintf(account, "password: %s\n", tbnmha7ala->password);
  fprintf(account, "port: %s", tbnmha7ala->port);
  if (fclose(account) != 0) {
    perror("fclose");
    return -1;
  }
  return 0;
}
// to do, deal with the free functions, you be freeing then using them after
// dumbahh
