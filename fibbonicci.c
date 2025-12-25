#include <stdio.h>
int main() {

  int i, n;
  int t1 = 0, t2 = 1;
  int nextTerm = t1 + t2;
  printf("Enter the number of terms: ");
  scanf("%d", &n);
  printf("Fibonacci Series: %d, %d, ", t1, t2);
  for (int i = 3; i <= n; ++i) {
    printf("%d, ", nextTerm);
    t1 = t2;
    t2 = nextTerm;
    nextTerm = t1 + t2;
  }

  //   int a = 0, b = 1, c;
  //   // printf("%d,%d",a,b);
  //   for(int i= 1; i <=20; i++)
  //   {
  //     c=a+b;
  //     printf("%d,",i);
  //     // a=b;
  //     // b=c;
  //   }

  // return 0;
}