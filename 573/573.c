#include <stdio.h>

int main(void)
{
	int H, U, D, F;

	while(scanf("%d %d %d %d", &H, &U, &D, &F) == 4 && H>0)
	{
		int day =1;
		float current_height = 0.0;
		float step = U;		

		while (current_height < H)
		{
			
			if (step > 0)
			{
				current_height += step;			
				step -= U * F / 100.0;
			} 
			
			if (current_height > H )
			{
				printf("success on day %d\n", day);	
				break;	
			}
			
			current_height -= D;
			
						
			if (current_height < 0 )
			{
				printf("failure on day %d\n", day);	
				break;	
			}
			
			day += 1;
		}

	
		
	}

	return 0;
}
