#include<stdio.h>
int main()
{
	int x;
	printf("enter any number");
	scanf("%d",&x);
	x%2==0?printf("%d in even",x):printf("%d in odd",x);
	return 0;
}
