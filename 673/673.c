#include <stdio.h>

char s[140];
char outbuffer[2*1024*1024];
char stack[140];
int i,alt=0;

int balanced()
{
	
alt=0;
for(i=0;s[i];i++)
	{
	if(s[i]=='(' || s[i]=='[')	
		stack[alt++] = s[i];
	else
		{
		if (alt>0 && ((stack[alt-1]=='(' && s[i]==')') || (stack[alt-1]=='[' && s[i]==']')))
			alt--;
		else
			return 0;
		
		}
	}

if (alt != 0)
	return 0;
return 1;
}

int main(void)
{
int n,n_out=0;


scanf("%d\n",&n);
for(;n>0;n--)
	{
	gets(s);
	if (balanced())
		{
		outbuffer[n_out++]='Y';
		outbuffer[n_out++]='e';
		outbuffer[n_out++]='s';
		outbuffer[n_out++]='\n';
		}
	else
		{
		outbuffer[n_out++]='N';
		outbuffer[n_out++]='o';
		outbuffer[n_out++]='\n';
		}
	}
fwrite(outbuffer,1,n_out,stdout);
return 0;
}