/* @JUDGE_ID: 10515AT 102 C */ 


#include <stdio.h>

int total;


int minimo(int lista[],int *ind)
{int i, min;
 min = total;
 for (i=0; i<=5; i++)
   if (lista[i]<min) {*ind=i; min=lista[i];}

 return min;
} 



int main(void)
{int B[3],G[3],C[3],i;
 int somas[6],resultado=0,indice=0;
 
 while(scanf("%d%d%d%d%d%d%d%d%d\n",&B[0],&G[0],&C[0],&B[1],&G[1],&C[1],&B[2],&G[2],&C[2]) == 9)
   {total=0;resultado=0;indice=0;
   
   for(i=0; i<=2;i++) total+=B[i]+G[i]+C[i];
   somas[0]= total - B[0] - G[2] - C[1];
   somas[1]= total - B[0] - G[1] - C[2];
   somas[2]= total - B[1] - G[2] - C[0];
   somas[3]= total - B[2] - G[1] - C[0];
   somas[4]= total - B[1] - G[0] - C[2];
   somas[5]= total - B[2] - G[0] - C[1];
    
   resultado=minimo(somas,&indice);
   
 switch (indice)
   {case 0 : printf("BCG "); break;
   case 1 : printf("BGC ");break;
   case 2 : printf("CBG ");break;
   case 3 : printf("CGB ");break;
   case 4 : printf("GBC ");break;
   case 5 : printf("GCB ");break;
     }
   printf("%d\n",resultado); 
   }
 return 0;
}
