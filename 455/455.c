#include <stdio.h>
#include <string.h>

int repeats(char * s, int n) {
    int j;
    for(j=0; s[j]; j++)
        if (s[j] != s[j%n])
            return 0;
    return 1;
}

int min_repeat(char *s) {
    int i;
    int l = strlen(s);
    for(i=0;s[i]; i++)
        if (l % (i+1) == 0 && repeats(s, i+1))
            return i+1;

    return 0;
}

int main(void) {

    int n;
    scanf("%d", &n);
    while(n--) {

        char line[100];
        getchar();
        scanf("%s", line);

        printf("%d\n", min_repeat(line));
        if (n>0)
            putchar('\n');

    }

   return 0;
}
