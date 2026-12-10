// for the user configuration stuff from the username, to network; mainly now
// stuff would be local

#ifndef USER_CLI_CONFIG
#define USER_CLI_CONFIG
#include <ctype.h>

typedef struct {
  char *username;
  char *password;
  char *port;

} USER;
USER createNewUser();
int MakeUserFile(const char *path, const USER *session);
#endif
