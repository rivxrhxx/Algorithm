#include <stdio.h>
int main() {
 int a,b,c,d,e;
 int a1,b1,c1,d1,e1;
 int sum;
 scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
 a1 = a*a;
 b1 = b*b;
 c1 = c*c;
 d1 = d*d;
 e1 = e*e;
 sum = a1+b1+c1+d1+e1;
 printf("%d",sum%10); 

 return 0;
}