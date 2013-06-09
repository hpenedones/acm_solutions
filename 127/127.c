#include <stdio.h>

typedef struct{
  char figura;
  char naipe;
} carta;

carta jogo[52][52];
int alturas[52];
int col;


void mostraResultado()
{int i;
 if(col==1)
    puts("1 pile remaining: 52");
 else
   {
    printf("%d piles remaining:",col);
    for(i=0;i<col;i++)
      printf(" %d",alturas[i]);
      putchar('\n');
   }  
 
}

int match(int i,int j)
{int a;
  if(j<0)
    return 0;
  return  (jogo[i][alturas[i]-1].figura == jogo[j][alturas[j]-1].figura ||  jogo[i][alturas[i]-1].naipe == jogo[j][alturas[j]-1].naipe);

}

void move(int i, int j)
{

  jogo[j][alturas[j]].figura = jogo[i][alturas[i]-1].figura;
  jogo[j][alturas[j]].naipe  = jogo[i][alturas[i]-1].naipe;
  alturas[i]--;
  alturas[j]++;
  if(i==col-1 && alturas[i]==0)
    col--;
}  

void move_pilha(int i,int j)
{int h;
 for(h=0;h<alturas[i];h++)
  {
  jogo[j][h].figura = jogo[i][h].figura;
  jogo[j][h].naipe  = jogo[i][h].naipe;
  }
 alturas[j] += alturas[i];
 alturas[i] = 0;
}

void compacta()
{int i,j,alteracoes=1;
 
 while(alteracoes)
   {
     for(i=0;i<col;i++)
     {
       if(match(i,i-3))
	 {move(i,i-3); alteracoes=1; break;}
       if(match(i,i-1))
	 {move(i,i-1); alteracoes=1; break;}
       alteracoes=0;
     }

     for(i=0;i<col-1;i++)
       {
	 if (alturas[i]==0)
	   {
	     for(j=i+1;j<col && alturas[j]==0;j++);
	     if(j<col)
	       move_pilha(j,i);
	    }
       }
     for(col=0;alturas[col]>0;col++);
     
   }
 
}

void processa(char linha[100])
{int i;
  for(i=1;i<=26;i++)
    {
      
      jogo[col][alturas[col]].figura = linha[i*3-3];
      jogo[col][alturas[col]].naipe  = linha[i*3-2];
      alturas[col]++;
      col++;
      compacta();    
      
    }
}
int main(void)
{
  int l,i;
  char linha[100];
 
  fgets(linha,26*3+1,stdin);

  while(linha[0] != '#')
    {
      /* inicializacao de variaveis */
      for(i=0;i<52;i++)
	 alturas[i]=0;
      col=0;
      /* ************************** */

      processa(linha);
      fgets(linha,26*3+1,stdin);
      processa(linha);
      fgets(linha,26*3+1,stdin);
      mostraResultado();
    }
  return 0;
}
