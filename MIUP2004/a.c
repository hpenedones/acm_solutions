#include <stdio.h>
#include <math.h>
#include <stdlib.h>


#define MAX 128

typedef struct
{
  double x,y;
} ponto;

int compara(const void *a, const void *b)
{
  return -((ponto*)a)->x+((ponto*)b)->x;
}

int main(void)
{
  ponto pt[MAX];
  int i;
  int npt;
  double hmax,xmax,total,b,m;
  
  scanf("%d",&npt);
  for (i=0;i<npt;i++)
    scanf("%lf %lf",&pt[i].x,&pt[i].y);

  qsort(pt,npt,sizeof(ponto),compara);
  hmax=0;
  total=0.0;
  for (i=1;i<npt;i++)
    {
      if (pt[i].y>hmax)
        {
          m=(pt[i].y-pt[i-1].y)/(pt[i].x-pt[i-1].x);
          b=pt[i-1].y - (m*pt[i-1].x);
          xmax=(hmax-b)/m;
          total+=hypot(pt[i].x-xmax,pt[i].y-hmax);
          hmax=pt[i].y;
        }
    }
  printf("%.2lf\n",total);
  return 0;
}

