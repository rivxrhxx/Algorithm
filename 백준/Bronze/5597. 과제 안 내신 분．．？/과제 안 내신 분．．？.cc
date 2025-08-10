#include <stdio.h>

int main(void) {
 int present[31] = {0};

 for (int i = 0; i < 28; i++) {
  int x;
  scanf("%d", &x);
  present[x] = 1;
 }

 for (int i = 1; i <= 30; i++) {
  if (!present[i]) {
   printf("%d\n", i);
  }
 }
 return 0;
}