#include <stdio.h>
#include <string.h>

int main(void) {


        char word[21];
	
	int notprimes[1041] = {1};

	int k,j;
	for(k=2;k<33;k+=1)
		for(j=2;j*k < 1041;j++)
			notprimes[j*k] = 1;
	

	while(scanf("%s\n", word)==1) {

		int n=0,i;
		for(i=0; word[i]; i++) {
			int v = (word[i] >= 'a') ? (1 + word[i]-'a') : (27 + word[i] - 'A');
			n += v;
		}

                if (!notprimes[n])
			puts("It is a prime word.");
		else
			puts("It is not a prime word.");
	}

	return 0;
}
