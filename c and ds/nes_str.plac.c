#include<stdio.h>
struct student
{
	int roll_no;
	char stu_name[10];
	char add[10];
};
struct placement
{
	char c_name[10];
	int salary;
	char location[10];
	struct student s1;
};
int main()
{
	struct placement p1;
	scanf("%d%s%s",&p1.s1.roll_no,&p1.s1.stu_name,&p1.s1.add);
	printf("%d%s%s",p1.s1.roll_no,p1.s1.stu_name,p1.s1.add);
	scanf("%d%s%s",p1.c_name,p1.salary,p1.location);
	printf("%d%s%s",p1.c_name,p1.salary,p1.location);
	
}

