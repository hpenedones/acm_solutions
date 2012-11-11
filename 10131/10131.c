#include <stdio.h>
#include <stdlib.h>

typedef struct elf{
   int size;
   int iq;
   int index;
} elephant;

elephant el[1000];
int lis[1000]={1}, prev[1000]={0};

void print_seq(int i) {

	if (i==prev[i]) {
		printf("%d\n", el[i].index+1);
		return;
	}
	print_seq(prev[i]);
	printf("%d\n", el[i].index+1);
}

int cmp(const void * a, const void * b) {

	if ( ((elephant*)a)->iq > ((elephant *)b)->iq) return -1;
	if ( ((elephant*)a)->iq < ((elephant *)b)->iq) return 1;
	if ( ((elephant*)a)->size > ((elephant *)b)->size) return -1;
	if ( ((elephant*)a)->size < ((elephant *)b)->size) return 1;

	
	return 0;

}

int main(void) {

	int n=0;
	while(scanf("%d %d", &(el[n].size), &(el[n].iq)) == 2) {
         	el[n].index=n;
		n++;
	}

	qsort(el, n, sizeof(struct elf), cmp);
	int i,j;
      /*   for(i=0; i<n;i++) 
		printf("%d %d %d %d\n", i+1, el[i].size, el[i].iq, el[i].index+1);
                */
	int longest=0;  
        for(i=1; i<n;i++) 
	{
          	int max=0, ind_max=-1;
		for(j=0;j<i;j++) {
                        if ( (el[j].size < el[i].size) && (el[j].iq > el[i].iq) && (lis[j] > max)) {
                                max = lis[j];
				ind_max = j;
			}
		}
                lis[i] = max+1;
		if (ind_max >= 0)
			prev[i] = ind_max;
		else
			prev[i] = i;
		if (lis[i] > lis[longest])
			longest = i;

	}

        printf("%d\n", lis[longest]);
	print_seq(longest);

return 0;
}
