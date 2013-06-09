#include <stdio.h>


int main(void)
{
  int c,k,x,y,orix,oriy;

  while(scanf("%d%d%d",&k,&x,&y)==3 && !(k==0 && x==0 && y==0))
    {

      orix = 1024;
      oriy = 1024;
      c = 0;
      
      while(k>0)
	{
	  
	  x = orix-x;
	  y = oriy-y;
	  if(x<0)
	    x = -x;
	  if(y<0)
	    y = -y;
	  /* printf("x= %d y= %d k=%d\n",x,y,k); */ 
	  if( x<=k && y<=k)
	    c++;
	  orix = oriy = k;
	  k = k/2;
	}
      printf("%3d\n",c);
      
    }
	
  return 0;
}
