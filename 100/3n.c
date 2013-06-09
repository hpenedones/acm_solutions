/* @JUDGE_ID: 10515AT 100 C  */


#include <stdio.h>

int ciclo(int num)
{int contador;
 contador=1;
 while (num != 1)
   {contador++;
   if (num%2 == 1) num= 3*num +1;
   else num=num/2;
   }

 return contador;

}




int main(void)
{int Lim_inf, Lim_sup, inf, sup, temp,max,valor;

 while (scanf("%d %d\n",&Lim_inf, &Lim_sup) == 2)
   {max=0;
   if (Lim_inf>Lim_sup) 
     {inf= Lim_sup; sup=Lim_inf;}
   else {inf= Lim_inf; sup=Lim_sup;}
   for (temp=inf; temp<=sup; temp++)
     {valor= ciclo(temp);
     if (valor> max) max=valor;}
   printf("%d %d %d\n",Lim_inf,Lim_sup,max); 
   }

 return 0;

}
