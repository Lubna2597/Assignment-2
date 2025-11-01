#include<stdio.h>
//ADDING A NEW BOOK FUNCTION
void adding(int isbns[],char title[][50],float prices[], int quantities[],int *index){
	int newIsbns;
	int exists =0;
	int again=1;
	while(again!=0){
	
	do{
		exists =0;
		printf("Enter a new Isbn number: ");
		scanf("%d", &newIsbns);
		for(int i=0;i<*index;i++){
			if(isbns[i]==newIsbns){
				exists=1;
				printf("Isbn number already exists\n");
				break;
			}
		}
	}
	while(exists==1);
isbns[*index]=newIsbns;
printf("Enter the name of the new book: ");
getchar();
fgets(title[*index],50,stdin);
printf("Enter the price of book: ");
scanf("%f", &prices[*index]);
printf("Enter the quantity of book: ");
scanf("%d", &quantities[*index]);
(*index)++;
printf("Book added successfully\n");
printf("Do you want to add another book? 1 for yes 0 for no: ");
scanf("%d",&again);
if(again ==0){
	break;
}

}}

//PROCESSING A SALE
void processing(int isbns[],int quantities[],int *index){
	printf("Enter the isbn number: \n");
	int isbn,foundIndex=-1;
	scanf("%d", &isbn);
	for(int i=0;i<*index;i++){
		if(isbn==isbns[i]){
			foundIndex=i;
		}
	}
	int bookSold;
	printf("Enter the number of books sold: \n");
	scanf("%d", &bookSold);
	int num=quantities[foundIndex];
	quantities[foundIndex]=num-bookSold;
	if(quantities[foundIndex]<=0){
		printf("book is out of stock");
		quantities[foundIndex]=0;
	}
	else{printf("Remaining Quantity: %d", quantities[foundIndex]);
	}
	
}

//Generating Low stock report
void lowStock(int isbns[],char title[][50],float prices[],int quantities[],int *index){

	for(int i=0;i<*index;i++){
		
		if(quantities[i]<=5){
			printf("ISBNS: %d\n",isbns[i]);
			printf("Title: %s\n",title[i]);
			printf("Price:%f\n",prices[i]);
			printf("Quantity: %d\n",quantities[i]);
//			printf("ISBNS: %d\nTitle: %s\nPrice: %d\nQuantity: %d",isbns[i],title[i],prices[i],quantities[i]);
	}
	}
}
int main(){
	int isbns[100]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	
	char title[100][50]={"Harry Porter 1","Harry Porter 2","Harry Porter 3","Harry Porter 4","Harry Porter 5",
	"Alchemist","The ages of miracle","Halliday Physics","Anton Calculus","Thomas Calculus","Dear Child","Complete Physics",
	"Complete Chemistry","Redspot Physics","Redspot Chemistry","Redspot Biology","Redspot Maths",
	"Let us C","Seven habits of highly effective teens","University Physics"
	};
	float prices[100]={250.0,300.0,453.0,780.8,560.4,340.0,658.0,200.0,250.0,3000.0,450.0,230.9,550.4,670.3,880.7,
	349.9,125.0,670.4,430.0,8890};
	int quantities[100]={10,34,78,12,8,33,22,72,44,55,9,13,11,2,45,68,32,6,23,10};
	int menu;
	
	printf("===WELCOME TO LIBERTY BOOK STORE===\n\n");
	int currentIndex =20;
	do{
	
	printf("\n1 to ADD A NEW BOOK \n2 to PROCESS A SALE\n3 to GENERATE LOW STOCK Report\n4 Exit: ");
	scanf("%d", &menu);

	switch(menu){
		case 1:
			printf("Add a new book\n");
			adding(isbns,title,prices,quantities,&currentIndex);
			break;
		case 2 :
			printf("Process a sale\n");
			processing(isbns,quantities,&currentIndex);
			break;
		case 3:
			printf("Generate a low stock report\n");
			lowStock(isbns,title,prices,quantities,&currentIndex);
			break;
		case 4: 
			printf("Exit");
	}
}
	while(menu!=4);
	
return 0;}
