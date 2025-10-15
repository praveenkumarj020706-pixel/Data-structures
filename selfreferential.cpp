//wap to create a self referential structure
#include<stdio.h>
struct student {
	int marks;
	int id;
	struct student *link;
};
int main()
{
	struct student s1;
	s1.marks=75;
	s1.id=2202;
	s1.link=NULL;
	struct student s2;
	s2.marks=70;
	s2.id=3928;
	s2.link=NULL;
	s1.link=&s2;
	printf("marks is : %d",s1.link->marks);
	printf("id is :%d",s1.link->id );
	return 0;
}
