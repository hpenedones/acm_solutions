#include <stdio.h>
#include <string.h>


#define MAX 200

int minNotVisited(int visited[],int min,int n)
{
int i;

for (i=min+1;i<=n ; i++)
	if (visited[i] == 0)
		return i;

return -1;
}

int ciclos (int chave[],int n)
{
int visited[201]={0},pos=1,count=0,min=1;

while (min != -1)
	{
	if (visited[pos])
		{
		count++;
		min = pos = minNotVisited(visited,min,n);
		}
	else
		{
		visited[pos] = 1;
		pos = chave[pos];
		}
	}
return count;

}



void resolve(char texto [],int chave [],int n,int k,int j)
{
    int i,m,top;
    char texto2[MAX];
    char original[MAX];

	for(i=0;i<n;texto2[i++] = 32); 
	strncpy(original,texto,n);


    top = k ; 

    for(i=1; i<=top;i++)
        {
        for(m=0; m < n; m++)
			texto2[chave[m+1]] = texto[m+1];
        
        for(m=0; m < n; m++)
			texto[m+1] = texto2[m+1];

		if(strncmp(original,texto,n) == 0)
			top = top % i;
		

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
                         j++;
                         texto[j]=ch;
                         ch = getchar();
                         }
					printf("ciclos = %d\n",ciclos(chave,n));
                  resolve(texto,chave,n,k,j);
                  scanf("%d ",&k);
                  }

        scanf("%d",&n);
       }

      return 0;
}



