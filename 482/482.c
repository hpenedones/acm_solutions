#include <stdio.h>
#include <stdlib.h>



int main(void) {

        char line[400001];
	char numbers[40000][30];
	int N;

	scanf("%d\n", &N);

	while(N--) {
                  fgets(line, 400000, stdin);
		  int a, count=0,i;
		  char *s = line;
		  int bytesread;
                  while(sscanf(s, "%d%n", &a, &bytesread) == 1) {
			s+=bytesread;
                  	scanf("%s", numbers[a-1]);
			count++;
		  }
		  char c= getchar();
		  while(c==' ' || c=='\n' || c=='\t')
			  c = getchar();
		  ungetc(c, stdin);
                  for(i=0; i<count;i++)
			  puts(numbers[i]);
		  if(N>0)
			  putchar('\n');
	}


	return 0;
}
