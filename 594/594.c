#include <stdio.h>
#include <netinet/in.h>

int main(void)
{int num;

	while(scanf("%d",&num)==1)
		printf("%d converts to %d\n",num,htonl(num));
	return 0;
}
