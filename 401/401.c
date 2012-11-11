#include <stdio.h>
#include <string.h>


char mirror[256];


int is_palindrome(char * s, int len) {
	
	int i,j;
	for(i=0, j=len-1; i<=j;i++, j--)
 		{
		if (s[i] != s[j])
			return 0;
		}
	return 1;
}
	

int is_mirrored(char * s, int len) {
	
	int i,j;
	for(i=0, j=len-1; i<=j;i++, j--)
 		{
		if (s[i] != mirror[s[j]])
			return 0;
		}
	return 1;
}


int main(void) {

	mirror['A'] = 'A'; 
	mirror['B'] = 0; 		
	mirror['C'] = 0; 				
	mirror['D'] = 0; 				
	mirror['E'] = '3'; 	
	mirror['F'] = 0; 				
	mirror['G'] = 0; 				
	mirror['H'] = 	'H'; 	
	mirror['I'] = 	'I'; 	
	mirror['J'] = 	'L'; 	
	mirror['K'] = 0; 				
	mirror['L'] =	'J'; 	
	mirror['M'] = 	'M'; 		
	mirror['N'] = 0; 			 
	mirror['O'] = 	'O'; 	
	mirror['P'] = 0; 			 
	mirror['Q'] = 0; 			 
	mirror['R'] = 0; 			 
	mirror['S'] = 	'2'; 	
	mirror['T'] = 	'T'; 	
	mirror['U'] = 	'U'; 	
	mirror['V'] = 	'V'; 	
	mirror['W'] = 	'W'; 	
	mirror['X'] = 	'X'; 	
	mirror['Y'] = 	'Y'; 	
	mirror['Z'] = 	'5'; 	
	mirror['1'] = 	'1'; 	
	mirror['2'] = 	'S'; 	
	mirror['3'] = 	'E'; 	
	mirror['4'] = 0; 			 	
	mirror['5'] = 	'Z'; 	
	mirror['6'] = 0; 			
	mirror['7'] = 0; 			
	mirror['8'] = 	'8'; 	
	mirror['9'] = 0; 		

	char word[21];

	while(scanf("%s\n", word) == 1) {

		int len = strlen(word);
		
	 	int pal = is_palindrome(word, len);
		int mir = is_mirrored(word, len);


		if (!pal && !mir)
			printf("%s -- is not a palindrome.\n\n", word);
		if (pal && !mir)
			printf("%s -- is a regular palindrome.\n\n", word);
			
		if (!pal && mir)
			printf("%s -- is a mirrored string.\n\n", word);

		if (pal && mir)
			printf("%s -- is a mirrored palindrome.\n\n", word);

	}	


	return 0;
}
