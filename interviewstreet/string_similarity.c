#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAXLEN 200000
#define LOG2_MAXLEN 20

typedef struct _triple{
    int a, b, p;
} triple;


int suffix_array[LOG2_MAXLEN][MAXLEN];
triple L[MAXLEN];

int cmp_int(int a, int b) {
    if (a==b) return 0;
    return (a < b ? -1 : 1);
}

int cmp(const void * m, const void * n) {
    triple * M = (triple*) m;
    triple * N = (triple*) n;
    if (M->a == N->a) {
        return cmp_int(M->b, N->b);
    }
    return cmp_int(M->a, N->a);
}

int construct_suffix_array(const char * text, int len) {

    int i;
    for (i = 0; i < len; i++) {
        suffix_array[0][i] = text[i] - ' ' + 1;
    }
    int k=1, cnt=1;
    for (cnt=1, k = 1; cnt/2<len; k++, cnt*=2) {
        for (i = 0; i < len; i++) {
            L[i].a = suffix_array[k-1][i];
            L[i].b = (i + cnt < len) ? suffix_array[k-1][i+cnt] : -1;
            L[i].p = i;
        }
        qsort(L, len, sizeof(triple), cmp);
        for (i = 0; i < len; i++) {
            if ( i>0 && cmp(&L[i-1], &L[i]) == 0)
                suffix_array[k][L[i].p] = suffix_array[k][L[i-1].p];
            else
                suffix_array[k][L[i].p] = i;
        }
    }
    return k-1;
}

int longest_common_prefix(int x, int y, int len, int depth) {
    int k, ret = 0;
    if (x == y) return len - x;
    for (k = depth; k >= 0 && x<len && y<len; k--) {
        if (suffix_array[k][x] == suffix_array[k][y])
            x+=(1<<k), y+=(1<<k), ret+=(1<<k);
    }

    return ret;
}

int main(int argc, const char *argv[])
{
    
    char text[MAXLEN+1];
    int T;
    
    scanf("%d", &T);
    getchar();
    while(T--) {
        gets(text);
        int len = strlen(text);
        if (len==0)
        {
            puts("0");
            continue;
        }
       int depth = construct_suffix_array(text, len);
        long long int acc = len;
        int i;
        for(i=1; i<len; i++) {
            int ret = 0;
             if (text[i] == text[0]) {
               /* acc += longest_common_prefix(i, 0, len, depth); */
                 int k;
                 int x = i, y = 0;
                 for (k = depth; k >= 0 && x<len && y<len; k--) {
                     if (suffix_array[k][x] == suffix_array[k][y])
                         x+=(1<<k), y+=(1<<k), ret+=(1<<k);
                 }
             }
             acc += ret;
        }
        printf("%lld\n", acc);
    }


    return 0;
}
