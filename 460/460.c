#include <stdio.h>

int menor(int a, int b)
{
if (a < b)
	return a;
return b;
}

int maior(int a, int b)
{
if (a > b)
	return a;
return b;
}


int main(void)
{int n,h,swap;
 int XLL1,YLL1,XUR1,YUR1,XLL2,YLL2,XUR2,YUR2;
 int XLLR,YLLR,XURR,YURR;

	scanf("%d",&n);
	for(h=1;h<=n;h++)
		{
		scanf("%d%d%d%d",&XLL1,&YLL1,&XUR1,&YUR1);
		scanf("%d%d%d%d",&XLL2,&YLL2,&XUR2,&YUR2);


		if(XLL1 >= XUR2 || XUR1 <= XLL2 ||  YLL1 >= YUR2 || YUR1 <= YLL2)
			printf("No Overlap\n");
		else
			{
			XLLR = maior(XLL1,XLL2); 
			XURR = menor(XUR1,XUR2);
			YLLR = maior(YLL1,YLL2);
			YURR = menor(YUR1,YUR2);
			if (XLLR > XURR)
				{
				swap = XLLR;
				XLLR = XURR;
				XURR = swap;
				}
			if (YLLR > YURR)
				{
				swap = YLLR;
				YLLR = YURR;
				YURR = swap; 
				}
			printf("%d %d %d %d\n",XLLR,YLLR,XURR,YURR);
			}

		if(h<n)
			putchar('\n');


		}
	
	
	return 0;
}
