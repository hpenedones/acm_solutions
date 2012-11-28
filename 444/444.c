#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isallowed(char c) {

    return (isalpha(c) || c==32 || c==33 || c ==44 || c==46 || c==58 || c==59 || c==63);
}

int print_pos_reverted(int c) {
    if (c==0) return;
    putchar('0' + c%10);
    print_pos_reverted(c/10);
}

void encode(char * line) {
    int i = strlen(line)-1;
    for (; i >= 0; i--) {
        print_pos_reverted(line[i]);
    }
}

void decode(char *line) {
    if (*line== 0)
        return;     
    char n = line[0]-'0' + 10*(line[1]-'0');
    if (isallowed(n)) 
        decode(line+2);
    else
    {
        n += 100*(line[2]-'0');
        decode(line+3);
    }
    putchar(n);
}


int main(int argc, const char *argv[])
{
    char line[242];

    while( fgets(line, 242, stdin ) ) {
        line[strlen(line)-1]=0;
        if(isdigit(line[0]))
            decode(line);
        else
            encode(line);
        puts("");
    }

    return 0;
}
