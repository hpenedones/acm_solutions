#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct ncounter_{
	int num;
	int occur;
} ncounter;


ncounter ascii[128];

int cmp(const void * a, const void * b) {
        if  (((ncounter*)a)->occur < ((ncounter*)b)->occur) return -1;
        if  (((ncounter*)a)->occur > ((ncounter*)b)->occur) return 1;
        if  (((ncounter*)a)->num < ((ncounter*)b)->num) return 1;
        if  (((ncounter*)a)->num > ((ncounter*)b)->num) return -1;
	return 0;
}



int main(void) {

	char line[1002];
	int counter=0;
        while(fgets(line, 1002, stdin) != NULL)
	{
		line[strlen(line)-1]=0;
                if(counter++ >0)
			putchar('\n');

                int i;
		for(i=0;i<128;i++)    {
			ascii[i].num =i;
		    	ascii[i].occur = 0;
		}
		for(i=0;line[i];i++)
			ascii[(int)line[i]].occur++;

		qsort(ascii, 128, sizeof(ncounter), cmp);
		
		for(i=0;i<128;i++)    
			if (ascii[i].occur > 0)
				printf("%d %d\n", ascii[i].num, ascii[i].occur);


	}


 	return 0;
}
