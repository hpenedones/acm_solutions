#include <stdio.h>

int main(void)
{
int hor,min;
float angh,angm,ang;
while(scanf("%d:%d",&hor,&min) == 2 && !(min==0 && hor == 0))
	{
	angh = (hor+min/60.0)*30;
	angm = min*6;
	ang = angh - angm;
	if (ang < 0)
		ang = -ang;
		
	if (ang > 180)
			ang = 360 - ang;
	
	printf("%.3f\n",ang);

	}

return 0;
}