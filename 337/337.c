#include <stdio.h>
#include <string.h>
#include <ctype.h>


char painel[10][10];

void limpa()
{int i,j;
for(i=0;i<10;i++)
	for(j=0;j<10;j++)
	painel[i][j] = ' ';
}

void mostra(int n)
{int i,j;
printf("Case %d\n",n);
puts("+----------+");
for(i=0;i<10;i++)
	{putchar('|');
	for(j=0;j<10;j++)
		putchar(painel[i][j]);
	puts("|");
	}
puts("+----------+");
}


int main(void)
{int c=0,n,len,j,i,a;
char linha[1024];
int x,y,mode;
while(scanf("%d\n",&n)==1 && n>0)
	{
	c++;
	x=0; y=0; mode=0;
	limpa();
	for(i=0;i<n;i++)
		{
		gets(linha);
		len = strlen(linha);
		j=0;
		while(j<len)
			{
			if(linha[j] == '^')
				{
				j++;
				if (isdigit(linha[j]))
					{
					y = linha[j] - '0';
					j++;
					x = linha[j] - '0';
					}
				else
					{
					if (linha[j] == 'b')
						{
						x=0;
						}	
					if (linha[j] == 'c')
						{
						limpa();
						}
					if (linha[j] == 'd')
						{
						if (y<9)
							y++;
						}
					if (linha[j] == 'e')
						{
						for(a=x;a<9;a++)
							painel[y][a] = ' ';
						}
					if (linha[j] == 'h')
						{
						x=0;y=0;
						}
					if (linha[j] == 'i')
						{
						mode = 1;
						}
					if (linha[j] == 'l')
						{
						if (x>0)
							x--;
						}
					if (linha[j] == 'o')
						{
						mode = 0;
						}
					if (linha[j] == 'r')
						{
						if (x<9)
							x++;
						}
					if (linha[j] == 'u')
						{
						if (y>0)
							y--;
						}
					if (linha[j] == '^')
						{
						painel[y][x] = '^';
						}
					
					
					
					}

				}
			else
				{
				if (mode == 0)
					painel[y][x] = linha[j];
				else
					{
					for(a=9;a>x;a--)
						painel[y][a] = painel[y][a-1];
					painel[y][x] = linha[j];
					}

				if(x<9)
					x++;
				}
			j++;
			}


		}

	mostra(c);
	}

return 0;
}