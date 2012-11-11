#include <stdio.h>


int lcsmemo[21][21];


int max(int a, int  b)
{
	return (a < b) ? b : a;
}


int lcs(int *a, int *b, int sa, int sb) {

	if (lcsmemo[sa][sb] <  0) {
		if (sa == 0 || sb == 0)
			lcsmemo[sa][sb] = 0;
		else if (a[sa] == b[sb])
			lcsmemo[sa][sb] = 1 + lcs(a, b, sa-1, sb-1);
		else 
			lcsmemo[sa][sb] = max(lcs(a, b, sa-1, sb), lcs(a, b, sa, sb-1));
	}
	return lcsmemo[sa][sb];
}



int main(void) {

	int correct[21], given[21];
	int N;
	scanf("%d", &N);

	int i,a;
	for(i=1; i<=N; i++) {
		scanf("%d", &a);
		correct[a] = i;
	}

	while(1) {
		int j;

		for(j=1; j<=N; j++)  
			for(i=1; i<=N; i++) 
				lcsmemo[i][j] = -1; 
	
		for(i=1; i<=N; i++) { 
			if (scanf("%d", &a) != 1)
				return 0;
			given[a] = i;
		}
		printf("%d\n", lcs(correct, given, N, N));
		}
	return 0;
}
