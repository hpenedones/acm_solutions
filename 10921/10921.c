#include <stdio.h>

char m[128] = {0};


int main(void) {

	m['A'] = m['B'] = m['C'] = '2';
	m['D'] = m['E'] = m['F'] = '3';
	m['G'] = m['H'] = m['I'] = '4';
	m['J'] = m['K'] = m['L'] = '5';
	m['M'] = m['N'] = m['O'] = '6';
	m['P'] = m['Q'] = m['R'] = m['S'] = '7';
	m['T'] = m['U'] = m['V'] = '8';
	m['W'] = m['X'] = m['Y'] = m['Z'] = '9';



       char c = getchar();

       while(c!=EOF) {

	  if (m[c]) 
		  putchar(m[c]);
	  else
		  putchar(c);

	  c = getchar();     
       }
		

	return 0;
}
