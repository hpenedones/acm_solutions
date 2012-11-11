#include <stdio.h>



int main(void){

        char a[100000], b[500000];

        while( scanf("%s %s", a, b) == 2) {

         int i, j;
         int is_sub =0;

         for(i=0, j=0; a[i] && b[j]; j++)
	 {
          if (b[j] == a[i]) {
		  i++;
           	if (a[i] == 0)
			{
				is_sub = 1;
				break;
			}
	  }
	 }

         if(is_sub)
		 puts("Yes");
	 else
		 puts("No");

	}


	return 0;
}
