#include<stdio.h>
union empolyee
{
	int id;
	char name[10];
	float salary;
	char department[20];
};
int main()
{
	union empolyee emp;
	printf("enter the empolyee id:");
	scanf("%d",&emp.id);
	printf("enter the empolyee name:");
	scanf("%s",&emp.name);
	printf("enter the empolyee salary:");
	scanf("%f",&emp.salary);
	printf("enter the empolyee department:");
	scanf("%s",&emp.department);
	
	printf("\nempolyee details:\n");
	printf("id:%d\n",emp.id);
	printf("name:%s\n",emp.name);
	printf("salary:%f\n",emp.salary);
	printf("department:%s\n",emp.department);
	return 0;
}
