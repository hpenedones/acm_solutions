#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 120100

char dicio[MAX][200];


int compara(char * a, char * b)
{
return strcmp(a,b);
}


int substring(char * a, char *b)
{
	int i=0;
while(a[i] != '\0')
	{
	if ((a[i] != b[i]) || (b[i] == '\0'))
		return 0;
	i++;
	}
return 1;
}

int main(void)
{
int size=0,i,j,size_i,comp[120100]={0};
char * result;
while( gets(dicio[size])!=NULL)
	size++;


for(i=0;i<(size-1);i++)
	{
	j = i+1;
	size_i = strlen(dicio[i]);
	while(substring(dicio[i],dicio[j]))
	    {
		result  = (char *) bsearch(&dicio[j][size_i],dicio,size,200*sizeof(char),compara);
		if (result != NULL)
			{
			comp[j]=1;
			}
			j++;
			
		}
	}


for (i=0;i<size;i++)
	if (comp[i]) 
	   puts(dicio[i]);
	
return 0;
}