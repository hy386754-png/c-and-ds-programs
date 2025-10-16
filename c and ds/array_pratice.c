#include<stdio.h>
struct student
{
	char name[20];
	int age;
	float marks;
};
int main()
{
	struct student students[3]={
	("nikhil",26,94),
	("harsha",44,98),
	("raju",66,93),	
	};
	int i;
	for(i=0;i<3;i++)
	printf("student%d\n",i+1);
	printf("name:%s\n",students[i].name);
	printf("age:%d\n",students[i].age);
	printf("marks:%f\n",students[i].marks);
	return 0;
}
