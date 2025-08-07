#include <stdio.h>
int main() {
 int n,m;
 int i,j;
 int sum=0;
 scanf("%d %d",&n,&m);
 int arr[n];
 for (int l = 0 ;l<n;l++) {
  arr[l]=l+1;
 }
 for (int l =0;l<m;l++) {
  scanf("%d %d",&i,&j);
  sum = arr[i-1];
  arr[i-1]=arr[j-1];
  arr[j-1] = sum;

 }
 for (int l = 0;l<n;l++) {
  printf("%d ",arr[l]);
 }



 return 0;
}