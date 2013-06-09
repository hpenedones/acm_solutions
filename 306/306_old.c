#include <stdio.h>
#include <string.h>


#define MAX 200

int  ciclos[MAX +1][MAX + 1]={{0}};
int prevCycles = 0,prevN=0;

int minNotVisited(int visited[],int min,int n)
{
int i;

for (i=min+1;i<=n ; i++)
	if (visited[i] == 0)
			return i;
	
return -1;
}

int findCycles(int chave[],int n)
{
int pos=1,min=1,cycles=0,i,j;
int visited[MAX+1]={0};

for (i=0;i<=prevCycles;i++ )
	for (j=0;j<=prevN;j++ )
		ciclos[i][j]=0;

while (min != -1)
	{
	if (visited[pos])
		{
		cycles++;
		ciclos[cycles][0] = 0;  
		min = pos = minNotVisited(visited,min,n);
		}
	else
		{
		ciclos[cycles][0]++; 
		ciclos[cycles][pos] = chave[pos]; 
		visited[pos] = 1;
		pos = chave[pos];
		}
	}

prevCycles = cycles;
return cycles;

}

void mostraCiclos(int c)
{
int i, j;
for (i=0;i<c;i++ )
	{for (j=0;j<=200;j++ )
		printf(" %d", ciclos[i][j]);
	printf("\n");
	}
}

void resolve(char texto [],int chave [],int n,int k)
{
    int cycles,p,i,m,l;
    char texto2[MAX];
    char original[MAX];

	
for(i=0;i<n;texto2[i++] = 32); 

strncpy(original,texto,n);

cycles = findCycles(chave,n);
/*mostraCiclos(cycles);*/

for(i=0;i<cycles;i++)   
	{ 

	p = k % ciclos[i][0];
	for (l=1;l<=p ;l++ )
		{

		for(m=0; m < n; m++)
			if (ciclos[i][m+1])
				texto2[chave[m+1]] = texto[m+1];
        
		for(m=0; m < n; m++)
			if (ciclos[i][m+1])
				texto[m+1] = texto2[m+1];

	/*  for(a=1;a<=n;putchar(texto[a++]));
			printf("\n"); */ 
		}
		
		
    
	}

	for(i=1;i<=n;putchar(texto[i++]));
		printf("\n");
}


int main(void)
{
int n,k,i,j,m;
int chave[201];
char texto[201],ch;



    scanf("%d",&n);

    while( n != 0)
       {
         for(i=1; i<=n;i++)
           scanf("%d",&chave[i]);
		
           scanf("%d ",&k);
           while ( k != 0)
                  {
                  j=0;
                  ch = getchar();
                  for(m=0; m<= n;m++)
                        texto[m] = ' ';
                  while( ch != '\n')
                         {
                         texto[++j]=ch;
                         ch = getchar();
                         }
				
                 resolve(texto,chave,n,k); 
				 prevN = n;
                  scanf("%d ",&k);
                  }

        scanf("%d",&n);
       }

      return 0;
}



