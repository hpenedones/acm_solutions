#include <stdio.h>
#include <string.h>

int perm[200];
char tmp[202];

void permut(char * s, int n) {

	int i;
	for(i=0;i<n;i++)
		tmp[perm[i]-1] = s[i];
	memcpy(s, tmp, n);
}


int main(void) {

	int n;
	char line[202];
	char orig[202];
	while(scanf("%d", &n) == 1 && n>0) {
		int i;
		for(i=0;i<n;i++)
			scanf("%d", &perm[i]);
		int k;
		while(scanf("%d ", &k) && k>0) {

			fgets(line, 202, stdin);
                      	int j;
			for(j=strlen(line)-1;j<n;j++)
				line[j] = ' ';
			line[j] = 0;
		        memcpy(orig, line, n+1);
			for(j=1;j<=k;j++) {
				permut(line, n);
				if (strcmp(orig, line)==0) {
					k = k % j;
					j = 0;
				}
			}
			puts(line);
		}
		putchar('\n');
	}


	return 0;
}
