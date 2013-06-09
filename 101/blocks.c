/* @JUDGE_ID: 10515AT 101 C */ 


#include <stdio.h>

int N;
int blocos[24][24];


void move_onto(int a,int b);
void move_over(int a,int b);
void pile_onto(int a,int b);
void pile_over(int a,int b); 
void parte_de_cima_para_posicao_inicial(int a);
void coloca_na_base_da_fila(int pilha, int bloco);
void coloca_no_topo_da_fila(int fila, int bloco);
void iniciar_blocos();
void mostrar_blocos();
int bloco(int c);
int altura(int bloco, int pilha);


void move_onto(int a, int b)
{ 
  parte_de_cima_para_posicao_inicial(a);
  move_over(a,b);
  
}

void move_over(int a, int b)
{int pilha;
 parte_de_cima_para_posicao_inicial(a);
 pilha=bloco(a);
 blocos[pilha][altura(a,pilha)]=100;
 coloca_no_topo_da_fila(bloco(b), a);
}

void pile_onto(int a, int b)
{
 parte_de_cima_para_posicao_inicial(b);
 pile_over(a,b);

}

void pile_over(int a,int b)
{int pilha,alt,c;
 pilha=bloco(a);
 alt=altura(a,pilha);
 c= blocos[pilha][alt];
   while (c != 100)
     {coloca_no_topo_da_fila(bloco(b), c);
      blocos[pilha][alt]=100;
      alt++;
      c= blocos[pilha][alt];
     }
}


void parte_de_cima_para_posicao_inicial(int a)
{int i,j,c;
 i= bloco(a);
 j= altura(a,i);
 c=blocos[i][j];
 while(c != 100)
   {coloca_na_base_da_fila(c,c);
   blocos[i][j]=100;
   j++;
   c=blocos[i][j];}
}


void coloca_na_base_da_fila(int pilha, int bloco)
{int alt;
 
 for(alt= altura(100,pilha); alt > 0; alt--)
   blocos[pilha][alt]=blocos[pilha][alt-1];

 blocos[pilha][0]=bloco;


}


void coloca_no_topo_da_fila(int pilha, int bloco)
{int j, c;
 j=0;
 c = blocos[pilha][j];
 while (c != 100)
   {j++; c=blocos[pilha][j];}
 blocos[pilha][j]=bloco;
}



int altura(int bloco, int pilha)
{int j,c;
 j=0;
 c=blocos[pilha][j];
 while (c != bloco)
   {j++;
   c=blocos[pilha][j];
   }
 return j;
}


int bloco(int c)
{int i, j;

 for(i=0;i<=N;i++)
   for(j=0;j<=N;j++) if (blocos[i][j]==c) return i;
 return -1;
}


void iniciar_blocos()
{int i,j;
 
 for(i=0;i<=N;i++) blocos[i][0]=i;
 
 for(i=0;i<=N;i++)
   for(j=1;j<=N;j++) blocos[i][j]=100;
}


void mostrar_blocos()
{int i,j;
 int c;

 for (i=0; i<=N;i++)
   {j=0;
   printf("%d:",i); 
   c=blocos[i][j];

   while(c != 100)
     {printf(" %d",blocos[i][j]);
      j++;
      c=blocos[i][j]; }
   printf("\n");   
}
}








int main(void)
{char tipo[4]="    ",comando[4]="    ";

 int a, b;

 scanf("%d\n",&N);
 N--; 
iniciar_blocos();
 
 scanf("%s%d%s%d\n",comando,&a,tipo,&b);
 while (comando[0] != 'q')
   {
     if (!((a == b) || (bloco(a) == bloco(b))))   
       {
	 
	 if (comando[0]=='m') 
	   {if (tipo[1]=='n') move_onto(a,b);
	   else move_over(a,b);
	   }
	 else
	   {if (tipo[1]=='n') pile_onto(a,b);
	   else pile_over(a,b);
	   }
       }
     scanf("%s%d%s%d\n",comando,&a,tipo,&b);   
   }

mostrar_blocos(); 
 
 return 0;
}













