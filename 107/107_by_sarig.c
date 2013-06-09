#include <stdio.h>
#include <math.h>

int main(void) { 
  int N, h, c; 
  long th, toth, totc, tc; 
  double k; 

  while(scanf("%d %d", &h, &c)==2 && !(h==0 && c==0) ) { 
    k = log(h)/log(c); 
    if(h == 1) { 
      printf("0 %d\n", c); 
      continue; 
    } 
    toth = h; 
    totc = 1; 
    N = 1; 
    while(log(N+1.0)/log(N) - k > 1e-15) N++; 
    tc = 1; 
    th = h/(N+1); 
    while(th > 1) { 
      tc *= N; 
      totc += tc; 
      toth += (th*tc); 
      th /= (N+1); 
    } 
    toth += c; 
    printf("%ld %ld\n", totc, toth); 
  } 

  return 0; 
} 
