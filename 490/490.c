#include <stdio.h>
#include <string.h>


int main(void) {

	char lines[100][102];
	int sizes[100];
	int c=0, max_size=0;
	while(fgets(lines[c], 102, stdin)) {
		sizes[c]= strlen(lines[c])-1;
		if (sizes[c] > max_size)
			max_size = sizes[c];
		c++;
	}

	int i,j;
	for(j=0; j<max_size; j++)
		{
		for(i=c-1;i>=0;i--)
			if (j < sizes[i])
				putchar(lines[i][j]);
			else
				putchar(' ');
		putchar('\n');
		}

	return 0;
}
