#include<stdio.h>
#include<string.h>

//Customer Information

void info(char name[20],int*cnic){

	printf("Enter your name: ");
	scanf("%s", name);	
	printf("Enter your cnic: ");
	scanf("%d", cnic);
	printf("\n Name: %s\n cnic: %d \n",name,*cnic);
	
}
//Display Inventory

void display(int code[],int quantity[],int price[]){
	printf("Product Code\t Items in Stock\t\tProduct Price\n");
	for(int i=0;i<10;i++){
		printf("%d\t\t\t%d\t\t\t%d\n",code[i],quantity[i],price[i]);
	}
}
//Updating Inventory

int update(int a,int b){
	return a-b;}

//Cart

void cart(int code[],int quantity[],int price[],int itemCart[][2],int *numItems){
 
 printf("How many items you want to purchase: ");
 scanf("%d", numItems);
 int productCode,qty;
 
 for(int i=0;i< *numItems;i++){
 	printf("Enter product code: \n");
 	scanf("%d", &productCode);
 	printf("Quantity: ");
 	scanf("%d",&qty);
 	printf("\n");
 
 
 
       for (int j = 0; j < 10; j++) {
         if (code[j] == productCode) {

                if (quantity[j] >= qty) {
                    itemCart[i][0] = productCode;
                    itemCart[i][1] = qty;
                    quantity[j] -= qty; 

                } else {
                    printf(" Not enough stock for product %d! Only %d available.\n",
                           productCode, quantity[j]);
                    i--; 
                }
                break;
            }
    
}
 
 
}
 
 printf("\nTotal items in cart:\n");
    for (int i = 0; i < *numItems; i++) {
        printf("You purchased product %d, Quantity: %d\n", itemCart[i][0], itemCart[i][1]);
    }
}

//Calculating total bill

int bill(int itemCart[][2],int numItems,int code[],int price[],int *totalBefore,int*totalAfter){
	int total=0;
	int total1=0;
	printf("\n==Bill==\n");
	printf("Product\tQuantity\tUnit Price\tSubtotal\n");
	for(int i=0;i<numItems;i++){
		int productCode =itemCart[i][0];
		int qty =itemCart[i][1];
		int unitPrice =0;
		
		for(int j=0;j<10;j++){
			if(code[j]==productCode){
				unitPrice=price[j];
				break;
			}
		}
		int subtotal=qty*unitPrice;
		total+=subtotal;
		printf("%d\t%d\t\t%d\t\t%d\n",productCode,qty,unitPrice,subtotal);
	
	}
	*totalBefore=total;
	*totalAfter=total;
	printf("Total Bill: %d\n",total);
	

int voucher;
char promocode[15];
printf("Do you have discount voucher (1 for yes 0 for No): \n");
scanf("%d", &voucher);
if(voucher==1){
	printf("Enter Promocode: ");
	scanf("%s", promocode);
	if(strcmp(promocode,"Eid2025")==0){
		printf("Valid code");
		*totalAfter=total*0.75;
		printf("Total bill: %d", *totalAfter);
	
	}
	else{
		printf("Invalid promocode");
		
	}
	
}
else{
	printf("Final total: %d",*totalAfter);
//	return total;
}


}


//Invoice

void invoice(char name[20], int *cnic,int finalTotal,int total){
	printf("Customer name: %s\n", name);
	printf("Customer cnic: %d\n", *cnic);
		if(total==finalTotal){
		
		printf("Your total bill is: %d", finalTotal);}
		else{
			printf("Bill before discount: %d\n",total);
			printf("Bill after discount: %d",finalTotal);
		}
	
}


int main(){
	int code[50]={1,2,3,4,5,6,7,8,9,10};
	int quantity[50]={20,60,70,80,45,38,12,87,34,90};
	int price[50]={500,400,120,1000,750,890,320,444,999,740};
	printf("===WELCOME TO ABC SUPERMARKET===\n\n");
	int menu;
	char name[20];
	int cnic;
	int itemCart[50][2];
	int numItems=0;
	int totalBefore=0;
	int totalAfter=0;
	do{
	
	printf("\nEnter\n1 for Customer Information\n2 for Displaying Inventory\n3 for Updating Inventory\n4 for Add Item to Cart\n5 for Display Total Bill\n6 for Show invoice\n7 to Exit: ");
	scanf("%d", &menu);
	switch(menu){
		case 1:
			printf("Customer Information\n");
			
			info(name,&cnic);
			break;
		case 2:
			printf("Displaying Inventory\n");
			display(code,quantity,price);
			break;
		case 3:
			printf("Updating Inventory\n");
			break;
		case 4:
			printf("Add to Cart\n");
			
			cart(code,quantity, price,itemCart,&numItems);
			
			break;
		case 5:
			printf("Showing bill\n");
	
                if(numItems > 0) {
                    
                bill(itemCart, numItems, code, price,&totalBefore,&totalAfter);
                } else {
                    printf("Cart is empty! Please add items first.\n");
                }
			break;
		case 6:
			printf("Invoice\n");
			if(totalAfter>0){
			
			invoice(name, &cnic,totalBefore,totalAfter);}
			else{
				printf("Please generate bill first\n");
			}
			break;
		case 7:
			printf("Exit\n");
			break;
	}}
	while(menu!=7);
return 0;}
