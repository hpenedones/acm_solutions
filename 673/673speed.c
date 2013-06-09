#include <stdio.h>

#define SIZE 4*1024*1024

int main(void)
{
char buffer[SIZE],outbuffer[SIZE];
char stack[140];
int n,st,i=0,n_in,n_out=0,yes,answers=0;

scanf("%d\n",&n);
n_in = fread(buffer,1,SIZE,stdin);
/*fwrite(buffer,1,n_in,stdout);*/
/* printf("n_in = %d\n",n_in); */ 
while( i < n_in && answers<n)
	{
	st=0;
	yes=1;
	while(buffer[i] != '\n')
		{
		if(buffer[i] == '(' || buffer[i] == '[')
			stack[st++]=buffer[i];
		else
			{
			if( st>0 && ((buffer[i] == ')' &&  stack[st-1]=='(') || (buffer[i] == ']' &&  stack[st-1]=='[')))
				st--;
			else
				{
				yes=0;
				break;
				}
			}

		i++;
		}
			
	if(yes && st==0)
		{
		outbuffer[n_out++]='Y';
		outbuffer[n_out++]='e';
		outbuffer[n_out++]='s';
		outbuffer[n_out++]='\n';
		i++;
		}
	else
		{
		outbuffer[n_out++]='N';
		outbuffer[n_out++]='o';
		outbuffer[n_out++]='\n';
		while(buffer[i] != '\n')
				i++;
			i++;
		}
	answers++;
	}

fwrite(outbuffer,1,n_out,stdout);

return 0;
}