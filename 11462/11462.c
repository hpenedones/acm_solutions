#include <stdio.h>

int read_pos_int(int * n) {

	*n=0;
	char c;

	do {
		c = getchar();
		if (c == EOF) return 0;	
	
	} while ( c < '0' || c > '9');
		

	while (c >= '0' && c <= '9') {
		*n = *n * 10 + (c-'0');
		c = getchar();
	}

	
	return 1;
}

int main(int argc, char const *argv[])
{
	int N=0;
	int counters[101];
	while(scanf("%d", &N) == 1 && N>0) {
		int i, j;

		for (i = 0; i < 101; ++i)
			{
				counters[i]=0;
			}	
		for (i = 0; i < N; ++i)
		{
			int val;
			read_pos_int(&val);
			counters[val]++;
		}
		int first = 1;
		for (i = 0; i < 100; ++i)
		{
			for(j= 0; j < counters[i]; ++j)
			{
				if (!first) {
					putchar(' ');
					}

				printf("%d", i );
				first = 0;
			}

			
		}
		putchar('\n');

	}
	return 0;
}
