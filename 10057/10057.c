/*   @JUDGE_ID:   8112NJ   10057   C   ""   */ 


#include <stdio.h>
#define MAX 65536

int Npontos,Npossibil=0,A,NinputS_A=0;
int tabela[MAX+1]={0};

void inicializaVariaveis()
{
int i;

for (i=0;i<=MAX ;i++ )
	{
	tabela[i]=0;
	}
Npossibil = 0;
NinputS_A = 0;
}




void resolve()
{
	int pontosDiv2,j,i=-1,conta=0,impar;
	
	impar = Npontos%2;
	pontosDiv2 = Npontos/2;
	
while( conta < pontosDiv2 + impar)
	{	
	i++;
	conta += tabela[i];
	
	}

if (impar)
	{
	Npossibil = 1;
	NinputS_A = tabela[i];
	A = i;
	}
	else
	{
		
		if (conta == pontosDiv2)
			{
			A = i;
			Npossibil = 2;
			NinputS_A += tabela[i];
			for(j=i+1; tabela[j] == 0; j++,Npossibil++); 
			NinputS_A += tabela[j];
			}
		else
			{
			if (conta - tabela[i] == pontosDiv2 + 1)
				{	
				Npossibil = 2;
				NinputS_A += tabela[i];
				for(j=i-1; tabela[j] == 0; j--,Npossibil++); 
				NinputS_A += tabela[j];
				A = j;
				}
			else
				{
				Npossibil = 1;
				NinputS_A = tabela[i];
				A = i;
				}
			}
	}


}


int main(void)
{
	int i,numero;
	int firstTime = 1;
	while (scanf("%d",&Npontos) == 1)
	{
	if(!firstTime)		
		inicializaVariaveis();
	firstTime = 0;
	for ( i=1; i<=Npontos ;i++ )
		{
		scanf("%d",&numero);
		tabela[numero]++;
		}
	resolve();
	printf("%d %d %d\n",A,NinputS_A,Npossibil);
	}

	
	return 0;
}
