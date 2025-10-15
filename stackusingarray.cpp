#include<stdio.h> 
#include<stdlib.h>
#define max 15 
int top=-1; 
int stack[max]; 
void push() 
{ 
if (top==max-1) 
{ 
printf("overflow stack is full"); 
} 
 else 
 { 
  int val; 
  printf("enter value"); 
  scanf("%d",&val); 
  top++; 
  stack[top]=val; 
  printf("%d is pushed ",stack[top]); 
 } 
} 
void pop() 
{ 
 if(top==-1) 
 { 
  printf("Underflow  stack is empty"); 
 } 
 else 
 { 
  printf("%d poped",stack[top]); 
  top--; 
 } 
} 
void peek() 
{ 
 if(top==-1) 
 { 
  printf("Underflow  stack is empty"); 
 } 
 else 
 { 
  printf("Top is: %d",stack[top]); 
 } 
} 
void display() 
{ 
 if(top==-1) 
 { 
  printf("Underflow  stack is empty"); 
 } 
 else 
 { 
  printf("Stack elements are:"); 
  for(int i=top;i>=0;--i) 
  { 
   printf("%d ",stack[i]); 
  } 
 } 
} 
void isfull() 
{ 
  
 if(top==max-1) 
 { 
  printf("Stack is full"); 
 } 
 else 
 { 
  printf("Stack is not full"); 
 } 
} 
void isempty() 
{ 
 if(top==-1) 
 { 
  printf("Stack is empty"); 
 } 
 else 
 { 
  printf("Stack is not empty"); 
 } 
} 
 
 
int main() 
{ 
 int ch; 
 while(1) 
 { 
  printf("\n1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.ISFULL\n6.ISEMPTY\n ENTER YOUR CHOICE"); 
  scanf("%d",&ch); 
  switch (ch) 
  { 
  case 0:
  	{
  		exit(0);
	  }
   case 1: 
    { 
     push(); 
     break; 
    } 
    case 2: 
    { 
     pop(); 
     break; 
    } 
    case 3: 
    { 
     peek(); 
     break; 
    } 
    case 4: 
    { 
     display(); 
     break; 
    } 
    case 5: 
    { 
     isfull(); 
     break; 
    } 
    case 6: 
    { 
     isempty(); 
     break; 
    } 
    default : 
     { 
      printf("entered wrong choice"); 
     } 
  } 
 } 
}
