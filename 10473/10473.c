#include <stdio.h>
#include <ctype.h>

int main(int argc, const char *argv[])
{
    char line[30];
    while (scanf("%s", line)==1 && line[0]!='-') {
        int n;

        if (line[1] == 'x') {
            sscanf(line, "%x", &n);
            printf("%d\n", n);
        }
        else
        {
            sscanf(line, "%d", &n);
            sprintf(line,"%x\n", n);
            int i=0;
            putchar('0');
            putchar('x');
            for(i=0;line[i];i++)
                putchar(toupper(line[i]));
        }

    }
    return 0;
}
