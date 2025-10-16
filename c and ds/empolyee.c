#include<stdio.h>
struct empolyee
{
	int id;
	char name[10];
	float salary;
	char department[20];
};
int main()
{
	struct empolyee emp;
	printf("enter empolyee id:");
	scanf("%d",&emp.id);
	printf("enter empolyee name:");
	scanf("%s",&emp.name);
	printf("enter empolyee salary:");
	scanf("%f",&emp.salary);
	printf("enter empolyee department:");
	scanf("%s",&emp.department);
	
	printf("\nempolyee details:\n");
	printf("id:%d\n",&emp.id);
	printf("name:%s\n",&emp.name);
	printf("salary:%2f\n",&emp.salary);
	printf("department:%s\n",&emp.department);
	return 0;
	}

