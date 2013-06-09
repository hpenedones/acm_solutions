#include <stdio.h>

#define MAXCHAR 10000
#define MAXNUM 1000
char linha1[MAXCHAR];
char linha2[MAXCHAR];

int parse(const char cmd_line[], char *token[])
{
int i=0,j=0,l=0;
char * pointer = token[0];

while(cmd_line[i] == ' ')
			i++;

while(cmd_line[i])
	{
	if(cmd_line[i] != ' ')
		{
		*pointer = cmd_line[i];
		pointer++;
		}
	else
		{
		*pointer = '\0';
		j++;
		pointer++;
		token[j] = pointer;
		while(cmd_line[i] == ' ')
			i++;
		if(cmd_line[i]=='\0') return j;
		i--;
		}
	i++;
	}
*pointer = '\0';

return j+1;
}

int parseInt(const char cmd_line[], int token[])
{
int i=0,j=0,l=0,acc=0;
while(cmd_line[i] == ' ')
			i++;

while(cmd_line[i])
	{
	if(cmd_line[i] != ' ')
		{
		acc = acc*10 + cmd_line[i] - 48;
		}
	else
		{
		token[j] = acc;
		j++;
		acc=0;
		while(cmd_line[i] == ' ') 
			i++;
		if(cmd_line[i]=='\0') return j;
		i--;
		}
	i++;
	}
token[j] = acc;
return j+1;
}



int main(void)
{
char * floats[MAXNUM];
int ints[MAXNUM];
int i,N,vezes;
char * result[MAXNUM];
char blank[1];

scanf("%d",&vezes);
getchar();
for(;vezes>0;vezes--)
	{
	getchar();
		/* multiple input blank line */ 
	
	gets(linha1);
	gets(linha2);

	N=parseInt(linha1,ints);
	parse(linha2,floats);
	for(i=0;i<N;i++)
		{
		result[ints[i]-1] = floats[i];
		}
	for(i=0;i<N;i++)
		{
		puts(result[i]);
		}
	putchar('\n');

	}
return 0;
}