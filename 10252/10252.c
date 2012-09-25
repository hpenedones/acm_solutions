#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int occur_a[26];

int cmp(const void * a, const void *b)
{
    return (*(char*)a > *(char*)b);
}


int main(void) {

    char a[1002], b[1002], result[1002];
    while(1) {
      if(fgets(a,1002, stdin) == NULL) break;
      if(fgets(b,1002, stdin) == NULL) break;
      a[strlen(a)-1]=0;
      b[strlen(b)-1]=0;
      
        int l=0;
        int i;
        for(i=0;i<26;occur_a[i++]=0);

        for(i=0;a[i];i++)
            occur_a[a[i]-'a']++;

        for(i=0;b[i];i++)
        {
            if (occur_a[b[i]-'a']-- > 0)
                result[l++]=b[i];
        }
        result[l] = 0; 
        qsort(result, l, sizeof(char), cmp);
        puts(result);
    }


}

