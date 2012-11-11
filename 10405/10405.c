#include <stdio.h>

/*
 program to find the length of the longest common subsequence between two strings
 (remember that a subsquence is made of characters that are not necessarily contiguous)
 This is a dynamic programming solution. Time O(mn) and Space O(m) 
 Note: handling the input was a bit annoying because it can contain empty strings, spaces, etc.
*/


void print_int(int n)
{
    if(n < 10)
        putchar('0'+n);
    else
    {
        print_int(n/10);
        putchar('0'+(n%10));
    }
}


int main(void)
{
    int max_length = 1000;

    char a[max_length+1], b[max_length+1];
    int lcs[max_length+1], diag;

    while( 1 )
    {
        gets(a);
        if (!gets(b)) break ;

        int i,j=max_length; 
        for (i = 0; i <= j; i++) {  /* will put zeros only up to j */
            lcs[i]=0;
        }
    
        for (i=0; a[i]; i++) {
            for (j=0, diag=0; b[j]; j++)
            {   
                if (a[i] == b[j])
                    {
                        int tmp = lcs[j];
                        lcs[j] = diag + 1;
                        diag = tmp;
                    }
                else
                    {
                        diag = lcs[j];
                        if ( j>0 && lcs[j-1] > lcs[j])
                            lcs[j] = lcs[j-1]; 
                    }
            }

        }
      /*  printf("%d\n", lcs[j-1]); */
        print_int(lcs[j-1]);
        putchar('\n');
    }
    return 0;

}
