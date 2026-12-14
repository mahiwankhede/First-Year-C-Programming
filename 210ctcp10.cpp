#include<stdio.h>
int main()
{
	int days,total,units
	for(days=1;days<=7;days++)
	{
		printf("Enter the consumption on day %d",days);
		scanf("%d",&units);
		total=total+units;
	}
		printf("Total consumption for 7 days is:",total);
		return0;
}

