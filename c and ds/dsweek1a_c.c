#include<stdio.h>
struct student
{
	char name [10];
	int marks;
};
int main()
{
	int n,i,total;
	float average;
	printf("\n enter the number of students:");
	scanf("%d",&n);
	struct student e[n];
	for(i=0;i<n;i++)
	{
		printf("\n student %d:",i+1);
		scanf("%s",&e[i].name);
		printf("\n marks:");
		scanf("%d",&e[i].marks);
		total +=e[i].marks;
	}
	for(i=0;i<n;i++)
	{
		printf("\n student :%d",i+1,e[i].name);
		printf("\n marks:%d",e[i].marks);
	}
	printf("\n sum is %d",total);
	average = total/n;
	printf("\n average is %.2f",average);
}
