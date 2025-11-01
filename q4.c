#include<stdio.h>


//push
	void push(int *index,int arr[]){
		if(*index<10){
		
		printf("Enter an element to array: \n");
		scanf("%d",&arr[*index]);
		
		printf("Element added sucessfully\n");
		(*index)++;
			printf("%d\n", arr[*index-1]);}
		else{
			printf("Can not add furthr element");
		}
			
		 
		}
//pop
	void pop(int arr[],int *index){
		if(*index>0){
		
		arr[*index]&0;
		*index=*index-1;
		printf("Element removed successfully\n");
	}
	else{
		printf("Empty Stack\n Cannot remove an element\n");
	}
	}
		
//peek		
	void peek(int arr[], int *index){
		printf("%d\n", arr[*index-1]);
	}	
	
		
//display		
	void display(int arr[],int *index){
		for(int i=*index-1;i>=0;i--){
			printf("%d\n", arr[i]);
		}
	}	
		
		
		
	
	int main(){
	int menu;
	int currentIndex=0;
		int arr[10];
	
	do{
	
	printf("Enter\n1 for Push\n2 for Pop\n3for Peek\n4 for Display\n5 for Exit: ");
	scanf("%d", &menu);

	switch(menu){
		case 1:
			printf("\nPush\n");
			push(&currentIndex,arr);
			break;
		case 2:
			printf("\nPop\n");
			pop(arr,&currentIndex);
			break;
		case 3:
			printf("\nPeek\n");
			peek(arr,&currentIndex);
			break;
		case 4:
			printf("\nDisplay\n");
			display(arr,&currentIndex);
			break;
		case 5:
			printf("\nExit\n");
			break;
	}}
	while(menu!=5);
return 0;}
