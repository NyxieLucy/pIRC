#include "tuiStack.c"
#include <stdint.h>
#include <stdio.h>
#include <termios.h>
int main() {
  uint8_t R;
  uint8_t G;
  uint8_t B;
  printf("insert Red: \n");
  scanf("%d", &R);
  printf("insert Red: \n");
  scanf("%d", &G);
  printf("insert Red: \n");
  scanf("%d", &B);

  rgbSetter(R, G, B);
  return 0;
}
