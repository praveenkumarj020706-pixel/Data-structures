#include<stdio.h>
struct date{
	int d=02;
	int m=07;
	int y=2006;
};
int main()
{
	struct date doj ={02,07,2006};
	printf("%d/%d/%d",doj.d,doj.m,doj.y);
	printf("size of bitfield %d",sizeof(doj));
	return 0;
	
}
