#include <stdio.h>

void secondmain(void);

int main(void) {
  int height = 10;

  for (int i = 1; i <= height; i++) {
    for (int j = 1; j <= height - i; j++) {
      printf(" ");
    }
    for (int j = 1; j <= 2 * i - 1; j++) {
      printf("*");
    }
    printf("\n");
  }

  secondmain();
  return 0;
}

void secondmain(void) {
  int height = 10;

  for (int a = height; a >= 1; a--) {
    for (int b = 1; b <= height - a; b++) {
      printf(" ");
    }
    for (int b = 1; b <= 2 * a - 1; b++) {
      printf("*");
    }
    printf("\n");
  }
}
