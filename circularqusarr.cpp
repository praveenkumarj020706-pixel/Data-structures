// circular queue using array
#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int q[MAX],f=-1,r=-1;
void enque();
void deque();
void display();
void enque()
{
	if (f==(r+1)%MAX)
	printf("queue is overflow\n");
	else
	{
		if (f==-1)
			f=r=0;
		else
			r=(r+1)%MAX;
			printf("enter data");
			scanf("%d",& q[r]);
	}
}
void deque()
{
	if(f==-1)
	printf("queue is underflow \n");
	else if (f==r)
	f=r=-1;
	else 
	f=(f-1)%MAX;
}
void display()
{
	if(f==-1)
	printf("queue is empty");
	else 
	{
		int i=f;
		while(i!=r)
		{
			printf("%d\t",q[i]);
			i=(i+1)%MAX;
		}
		printf("%d\n",q[i]);
	}
}
int main()
{
 int ch;
 while(1)
 {
 	printf("\n1.enqueue\n2.dequeue\n3.display\nenter your choice:");
 	scanf("%d",&ch);
 	{
 		switch(ch)
 		{
 		case 1:
 			{
 				enque();
 				break;
			 }
			 case 2:
 			{
 				deque();
 				break;
			 }
			 
			 case 3:
 			{
 				display();
 				break;
			 }
			default:
				printf("choice is wrong");
	 }
	 }	
}
}
