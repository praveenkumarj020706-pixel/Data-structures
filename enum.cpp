#include<stdio.h>
int main(){
	enum week{sun,mon,tue,wed,thu=1,fri,sat};
	enum week day;
//	day=wed;
	int i;
	for(i=sun;i<=sat;i++)
	{
		printf("%d",i);
	}return 0;
}
