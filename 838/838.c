#include <stdio.h>
#define MAX 12
#define MAX2 144

int d,mapa[MAX][MAX];


int dentro(int i, int j)
{
return (i>=0 && i<d && j>=0 && j<d);
}


int maior(int a, int b, int c, int d)
{
if (a>=b && a>=c && a >= d)
	return a;
if (b>=a && b>=c && b >= d)
	return b;
if (c>=a && c>=b && c >= d)
	return c;
return d;
}

void limpa(int vector[MAX2+1])
{
vector[0] = 0;
}

void replica(int a[MAX2+1],int b[MAX2+1])
{
int i;
for (i=0;i<=a[0];i++)
	b[i] = a[i];
}

int pertence(int num,int vec[MAX2+1])
{
int i;
for (i=1;i<=vec[0] ;i++ )
	if (num == vec[i])
		return 1;
return 0;
}

/* o numero de elementos de vec está guardado em vec[0] */
/* para o vector vec nao ter elementos repetidos, 
   espera-se que "adiciona" so seja chamado se !pertence(num,vec) */ 

void adiciona(int num,int vec[MAX2+1])
{
vec[++vec[0]] = num;
}


void mostra(int vec[MAX2+1])
{
int i;
for (i=1;i<=vec[0];i++ )
	printf("%d   ",vec[i]);

}

int mC(int i, int j,int vst[MAX2+1])
{int copia[MAX2+1],a,b,c,d;

	 /* printf("ola"); */ 
	if (!dentro(i,j) || pertence(mapa[i][j],vst))
		return 0;
	else
	{
		adiciona(mapa[i][j],vst);
		replica(vst,copia);
		a = mC(i+1,j,copia);
		replica(vst,copia);
		b = mC(i-1,j,copia);
		replica(vst,copia);
		c = mC(i,j+1,copia);
		replica(vst,copia);
		d = mC(i,j-1,copia);
		return 1 + maior(a,b,c,d);
	}
}


int distmax()
{int m=0,tmp,i,j;
int visitados[MAX2+1];

	for (i=0;i<d;i++)
		for (j=0;j<d;j++ )
			{
			limpa(visitados);
			 tmp = mC(i,j,visitados); 
			if (tmp > m)
				m = tmp;
			}
return m;
}



int main(void)
{
int n,t,i,j;


scanf("%d",&n);

for (t=1;t<=n;t++)
{
	scanf("%d",&d);
	for (i=0;i<d;i++)
		for (j=0;j<d;j++ )
			scanf("%d",&mapa[i][j]);
		
	
	

	printf("%d\n",distmax());  
	
}


return 0;
}