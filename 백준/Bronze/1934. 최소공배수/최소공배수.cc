#include <stdio.h>
int gcd(int a, int b) {
   while (b != 0) {
      int temp = a % b;
      a = b;
      b = temp;
   }
   return a;
}

int main(void) {
   int t, a, b;

   scanf("%d", &t);

   for (int i = 0; i < t; i++) {
      scanf("%d %d", &a, &b);

      printf("%d\n", a * b / gcd(a, b));
   }

   return 0;
}