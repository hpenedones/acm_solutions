#include <stdio.h>
#include <string.h>

char cities[150];

int find_last_city(int start, int step, int n) {

    int curr = start;
    cities[curr] = 1;
    int marked = 1;
    while(marked < n) {
         int skip = step;
         while(skip) {
            curr = (curr+1) % n; 
            if (!cities[curr])
                skip--;
         }
         cities[curr] = 1;
         marked++;
         if (curr==1 && marked<n) return -1; /*hack to speed up*/
    }
    return curr;
}

int main(void) {

    int n;

    while(scanf("%d", &n) == 1 && n>0) {

         int i=0, last=0;
         do {
             i++;
             memset(cities, 0, sizeof(char) * n);
            last = find_last_city(0, i, n);
            
         } while(last!=1);
         printf("%d\n", i);

    }

    return 0;

}
