#include<stdio.h>
int main()
{
	printf("enter x&y values");
	scanf("%d%d",&x,&y);
	and=x&y;
	printf("bitwise AND=%d",and);
	or=x||y;
	printf("\n bitwise OR=%d",or);
	return 0;
}
