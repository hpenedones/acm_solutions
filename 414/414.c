#include <stdio.h>



int main(void) {
 	
	int nrows;
	int spaces[12];
	char line[27];
	while(scanf("%d\n", &nrows) == 1 && nrows>0) {

		int i, min=30;
		for(i=0; i<nrows;i++) {

			fgets(line, 27, stdin);
			spaces[i]=0;
			int j;
			
			for(j=0;line[j];j++)
				if (line[j] == ' ')
					spaces[i]++;
			if (spaces[i] < min)
				min=spaces[i];

		}
		int acc=0;

		for(i=0; i<nrows;i++) 
			acc += spaces[i]-min;

                printf("%d\n", acc);



	}


	return 0;
}
