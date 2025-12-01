#include<stdio.h>
int display(int n)
{
	if(n<=0)
	 return 0;
	else if(n<=5)
	 return 5;
	return 10; 
}
void main()
{
	int R=display(6);
	printf("%d",R);
}
