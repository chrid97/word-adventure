#include <stdio.h>
int main(void) {
  char available_tiles[16] = {0};

  for (int i = 0; i < 16; i++) {
    char c = available_tiles[i];
    printf("yp: %c", c);
  }
}
