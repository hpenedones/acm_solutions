#include <stdio.h>
int matriz[50][1000];


int insere(int n)
{int i;

for(i=0;i<50;i++)
	if(matriz[i][0] == 0)
	{
	matriz[i][0] = 1;
	matriz[i][1] = n;
	return 1;
	}

}


int main(void)
{

int i;


for(i=0;i<50;i++)
	matriz[i][0] = 0;

i=1;
while(insere(i))
	i++;

return 0;
}
