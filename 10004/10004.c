#include <stdio.h>


int can_bicolor(int graph[200][200], int colors[200], int n, int node, int c ) {

       if (colors[node] >= 0) {
	       if (colors[node]!=c)
	       	return 0;
       	       else
		 return 1;
       }

       colors[node] = c;

       int i, bicolorable=1;
       for(i=0; i<n; i++)
	       if (graph[node][i]) {
                   bicolorable *= can_bicolor(graph, colors, n, i, 1-c); 
	           if (!bicolorable)
			   return 0;
	       }
       return 1;

}
 


int main(void) {

	int colors[200];
	int graph[200][200];

        int n, l,i,j;

	while(scanf("%d\n%d", &n, &l) == 2) {
        	
		for(i=0;i<n;i++) 
			{
			colors[i] = -1; 
			for(j=0;j<n;j++)
				graph[i][j] = 0;
			}
		for(i=0;i<l;i++)
		{
			int a, b;
                	scanf("%d %d", &a, &b);
                        graph[a][b] = 1;
			graph[b][a] = 1;
		}
		
                int bicolorable = can_bicolor(graph, colors, n, 0, 1); 


		if (bicolorable)
			puts("BICOLORABLE.");
		else
			puts("NOT BICOLORABLE.");

		
	}
	return 0;
}
