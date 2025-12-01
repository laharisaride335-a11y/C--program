#include<stdio.h>
int main()
{
	int a,b,c,d;
	printf("enter a,b,c,d values");
	scanf("%d%d%d",&a,&b,&c);
	printf("d=max");
	d=a>b?(a>c)?a:c:(b>c)?b:c;
	printf("max value=%d",d);
	
	return 0;
}
