#include <stdio.h>
#include <math.h>
int main()
{
	int num,rn=0,tnum,rem;
	printf("Enter a number");
	scanf("%d",&originalNumber);
	tempNumber=originalNumber;
	while (tempNumber)tnum!=0
	{
		int rem=tempNumber%10;
		reverseNumber=reverseNumber*10+cur_digit;
		tnum=tnum/10;
	}
	if(originalNumber==reverseNumber)printf("Palindrome");
	else printf("Not a palindrome");
}
