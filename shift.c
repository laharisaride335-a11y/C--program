#include<stdio.h>
int main()
{
	int x,m,r,l;
	printf("enter A value");
	scanf("%d",&x);
	printf("enter how many bits are moving.....");
	scanf("%d",&m);
	r=x>>m;
	printf("right shift=%d",r);
	l=x<<m;
	printf("\n left shift=%d",l);
	return 0;
}
