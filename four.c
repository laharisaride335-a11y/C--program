#include<stdio.h>
int main()
{
	int a,b,c,d,max;
	printf("enter 4 numbers");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	max=a>b?(a>c)?a:c:(a>d)?a:d;(b>c)?b:c;(b>d)?b:d;(c>d)?c:d;
	printf("max of 4 numbers=%d",max);
	return 0;
}
