#include <stdio.h>
int main()
{
	//declare variables
	float len,wid,area;
	//take inputs
	printf("Enter length & width of rectangle(in cm):");
	scanf("%f%f",&len,&wid);
	//calculate area
	area=len*wid;
	//display result
	printf("Area of rectangle=%.3fcm\n",area);
	return 0;
}
