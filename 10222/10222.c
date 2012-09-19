#include <stdio.h>
#include <ctype.h>

char map[256];



int main(void) {

        char c;
        map['1'] = '`';
	for(c='2'; c<='9'; c++) map[c] = c-1;
        map['0'] = '9';
	map['-'] = '0';
	map['='] = '-';

        map['Q'] = '\t';
        map['W'] = 'Q';
        map['E'] = 'W';
        map['R'] = 'E';
        map['T'] = 'R';
        map['Y'] = 'T';
        map['U'] = 'Y';
        map['I'] = 'U';
        map['O'] = 'I';
        map['P'] = 'O';
        map['['] = 'P';
        map[']'] = '[';
        map['\\'] = ']';

	map['S'] = 'A';
        map['D'] = 'S';
        map['F'] = 'D';
        map['G'] = 'F';
        map['H'] = 'G';
        map['J'] = 'H';
        map['K'] = 'J';
        map['L'] = 'K';
        map[';'] = 'L';
        map['\''] = ';';
        
	map['X'] = 'Z';
        map['C'] = 'X';
        map['V'] = 'C';
        map['B'] = 'V';
        map['N'] = 'B';
        map['M'] = 'N';
        map[','] = 'M';
        map['.'] = ',';
        map['/'] = '.';

        map[' '] = ' ';
	map['\n'] = '\n';

	c = getchar();
	while(  c!=EOF) 
			{
				putchar(tolower(map[map[toupper(c)]]));

				c= getchar();
			}


	return 0;
}
