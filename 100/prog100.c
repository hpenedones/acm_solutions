#include <stdio.h>





int contaPassos(int num)
{int i=1;

while (num != 1)
{if (num%2 == 0)
      num = num/2;
 else num = 3 * num + 1;
 i++;
}
return i;

}





int main(void)
{
int liminf, limsup,temp,n,passos,maximo;
int Lim1, Lim2;



  while (scanf("%d %d\n",&liminf,&limsup) == 2)
  { 
	  Lim1=liminf; Lim2 =limsup;
	  
	  if (liminf > limsup) 
			{temp= limsup;
			limsup = liminf;
			liminf = temp;}


	  
	    maximo = 0;

	for (n=liminf; n<=limsup; n++)
		{passos=contaPassos(n);
		 if (passos > maximo)
	     maximo = passos;
		}

	printf("%d %d %d\n",Lim1,Lim2,maximo);
	}

return 0;
}
