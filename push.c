
//write a c program to implement stack data structure using array with the following operations:   (switch case)
//1) push
//2) pop
//3) Display

#include<stdio.h>
#define Max_size 10
int s[Max_size ],top=-1 ;
void push(int item)
{
	
	if(top>=Max_size - 1)
	{
		printf("stack is full\n");
	}
	else
	{
		top=top+1;
		printf("pushed element is %d\n",item);
		s[top]=item;
	}
}

void pop(){
	if (top < 0){
		printf("Stack is empty\n");
		top = -1;
	} else {
		printf("Poped Element is: %d\n", s[top]);
		top = top - 1;
	}
}

void display(){
	if (top >= 0){
		printf("Stack Elements are:\n");
		for (int i = top; i >= 0; i--){
			printf("%d\n", s[i]);
		}
	} else {
		printf("Stack is empty\n");
	}
	
}


int main()
{
	int choice;
	do
	{
		int num;
		printf("\nstack operations:\n 1.Push\n 2.Pop\n 3.Display\n 4.Exit\n Choose a Choice: ");
		scanf("%d",&choice);
	
		switch(choice)
		{
			case 1: printf(" number :");
				scanf("%d",&num);
				push(num);
				break;
			case 2: pop();
				break;
			case 3: display();
				break;
			case 4: break;
			default: printf("Enter the correct choice");
				break;
		}
		
	}while(choice!=4);
	
	return(0);
}


