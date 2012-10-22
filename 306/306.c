#include <stdio.h>
#include <string.h>

int perm[200];
int curr[200];
int next[200];
int cycles[200];
char tmp[202];

void find_individual_cycles(int n) {
    int i,j;
    for(i=0; i<n;i++) {
	    cycles[i]=0;
	    curr[i] = perm[i];
    }
    for(j=1; j<=n;j++) {
	    for(i=0; i<n;i++) {
		    next[perm[i]] = curr[i];
	    }
	    for(i=0; i<n;i++) 
		    if (next[i] == perm[i] && cycles[i]==0)
			    cycles[i] = j;
	    for(i=0; i<n;i++) 
		    curr[i] = next[i];
    }
}

int nextpos(int init, int steps)
{
  steps = steps % cycles[init];

  while(steps--)
	  init = perm[init];

  return init;
}



int main(void) {

	int n;
	char line[202];
	char result[202];
	while(scanf("%d", &n) == 1 && n>0) {
		int i;
		for(i=0;i<n;i++) {
			scanf("%d", &perm[i]);
			perm[i]--;	
		}
                find_individual_cycles(n);

		int k;
		while(scanf("%d", &k) && k>0) {
                        getchar(); /* discard exactly one space */
			fgets(line, 202, stdin);
                      	int j;
			for(j=strlen(line)-1;j<n;j++)
				line[j] = ' ';
			result[n]=0;
			line[n] = 0;
		        for(j=0;j<n;j++) {
				result[nextpos(j,k)] = line[j];
			}
			puts(result);
		}
		putchar('\n');
	}


	return 0;
}
