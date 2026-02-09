#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int stack[MAX],top=-1;
void push(){
	int element;
	if(top == MAX-1){
		printf("Stack Overflow cannot push more element");
	}else{
		printf("Enter the elements: ");
		scanf("%d",&element);
		top++;
		stack[top]=element;
		printf("%d pushed to stack\n",element);
	}
}
void pop(){
	if(top==-1){
		printf("Stack Underflow cannot pop from an empty stack\n");
	}else{
		printf("%d popped from stack\n",stack[top]);
		top--;
	}
}
void display(){
	int i;
	if(top==-1){
		printf("\nStack is empty\n");
	}else{
		printf("\nStack elements are: ");
		for(i=top;i>=0;i--){
			printf("\n%d",stack[i]);
		}
	printf("\n");
	}
}
int main(){
	int choice;
	while(1){
		printf("\n\n\n--Stack Operation Menu--\n\n");
		printf("\n1.pushed and element\n");
		printf("\n2.pop an element\n");
		printf("\n3.display an element\n");
		printf("\n4.exit\n");
		printf("\nEnter your choice:");
		scanf("%d",&choice);
		switch(choice){
			case 1:push();break;
			case 2:pop();break;
			case 3:display();break;
			case 4:printf("Exiting Program...\n");exit(0);
			default:printf("Invalid choice. PLease Enter a valid option.\n");
		}
	}
}