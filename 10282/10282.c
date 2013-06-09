#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100010

char dicio[MAX][2][11];
/* char words[MAX][12]; */
int tamDic;
char buffer[100000][15];




int compara(char * a, char * b)
{
return strcmp(a+11,b+11);
}


int main(void)
{
char eh[3]={'e','h','\0'};
char line[30],word[2][11],c;
char * result;
int i,j;
tamDic = 0;

while( gets(line) != NULL)
	{
	if (line[0] == '\0')
		break;
	i=0;
	j=0;
	while(1)
		{
		c=line[i++];
		if (c==' ')
		  break;
		dicio[tamDic][0][j++]=c;

		}
	dicio[tamDic][0][++j]='\0';
	
	j=0;
	while(1)
		{
		c=line[i++];
		
		dicio[tamDic][1][j++]=c;
		if (c=='\0')
		  break;
		}
	    
	tamDic++;
	}

qsort(dicio,tamDic,2*11,compara);

i=0;
while( gets(word[1])!=NULL )
	{

	result  = (char *) bsearch(word,dicio,tamDic,2*11*sizeof(char),compara);
	if (result == NULL)
		fprintf(buffer[i],"%s",eh);
	else
		fprintf(buffer[i],"%s",result);
	i++;
	
	}

fwrite(buffer,i,15,stdout);
return 0;
}