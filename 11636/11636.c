#include <stdio.h>

int main(int argc, const char *argv[])
{
    int n, counter=0;
    while (scanf("%d\n",&n)==1 && n>=0) {
          
          int rightbit= (n & -n);
          int res=0;
          while (rightbit != n)
              {
                  res = 1;
                  n -= rightbit;
                  rightbit = (n & -n);
              }
          while (n>0) {
            res++;
            n = n>>1;
          }
          
            
          printf("Case %d: %d\n", ++counter, res-1);
    }
    return 0;
}
