#include <stdio.h>


void flip(int * stack, int k){

	int i, j;
	for(i=0,j=k; i<=j; i++, j--)
		{
		int tmp = stack[i];
		stack[i] = stack[j];
		stack[j] = tmp;
		} 
}

int find_max(int *v, int n)
{
int i, max=0, ind_max=0;
for(i=0; i<n;i++) 
	{	
	if (v[i] > max) {
		max = v[i];
		ind_max =i;
	}	
	}
return ind_max;
}

int sorted(int *v, int n) {

	int i;
	for(i=1; i<n;i++) 
		{
			if (v[i] < v[i-1])
				return 0;
		}
	return 1;
}

void print(int *v, int n)
{

	puts("---------------");	
	int i;
	for(i=0; i<n;i++) 
		{
		printf("%d ", v[i]);
		}
	puts("");	

}


int main(void) {

	int stack[30];
	
		
	char line[1024], *p, *e;
	long v;
	while (fgets(line, sizeof(line), stdin)) {
    		p = line;
		printf("%s",line);
		int size=0, S;
    		for (p = line; ; p = e) {
        		stack[size] = (int) strtol(p, &e, 10);
        		if (p == e)
        			break;
			size++;
    		}
		S = size;
		int count = 0;
		while(!sorted(stack,size)){ 
			count++;
			int ind_max = find_max(stack, size);		
			if (ind_max > 0) {
				printf("%d ", S-ind_max);
				flip(stack, ind_max);
			}
			if(!sorted(stack, size)) 
				{
				flip(stack, S-count);
				printf("%d ", count);
				}
			size--;
						
		}
		puts("0");
	}


	return 0;

}
