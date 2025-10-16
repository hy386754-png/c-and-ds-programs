#include<stdio.h>
struct student{
	int roll no;
	char name[10];
	
};
struct registration
{
	int r_num;
	char r_vehicle;
	struct car c1;
};
int main()
{
	struct registration r1;
	scanf("%d %s",&r1.c1.car_num,&r1.c1.car_name);
	printf("%d %s",r1.c1.car_num,r1.c1.car_name);
}
