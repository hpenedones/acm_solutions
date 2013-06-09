/* @JUDGE_ID: 8112NJ 458 C */

#include <stdio.h>



int main (void)
{

  char c;


  while ( scanf("%c",&c) == 1)
    {
      if (c != '\n' )
	c -= 7;
      printf("%c",c);
      
    }


  return 0;
}
