#include<stdio.h>
//SETTING & CLEARING BITS
void update(int grid[3][3]){
	int input;
	printf("Enter 0 to clear a bit and 1 to set a bit: \n");
	scanf("%d", &input);
	int row,column;
//	int operate;
	printf("Write position of bit: ");
	scanf("%d %d", &row, &column);
	int value;
	printf("which bit you want to perform operation(0,1,2)");
	scanf("%d",&value);
	if(input==0){
		
					grid[row][column] =grid[row][column] & ~(1<<value);
					
					}
		
	
	else{
		
					grid[row][column] =grid[row][column] | (1<<value);
					
			}
	
	printf("%d",grid[row][column]);
}
void query(int grid[3][3]){
	int row,column;
	printf("Enter the coordinates");
	scanf("%d %d", &row,&column);
//	for(int i=0;i<row;i++){
//		for(int j=0;j<column;j++){
			if(grid[row][column] & (1<<0)){
				printf("Power Status On\n");
			}
			else{
				printf("Power Status OFF\n");
			}
			if(grid[row][column] & (1<<1)){
				printf("Overload Warning: Overloaded\n");
			}
			else{
				printf("Overload Warning: Normal\n");
			}
			if(grid[row][column] & (1<<2)){
				printf("Maintainc Required: Yes\n");
			}
			else{
				printf("Maintaince Required: No\n");
			
		}
//	}
//}
}

void scan(int grid [3][3]){
	int count =0;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(grid[i][j] &(1<<1)|| grid[i][j]&(1<<2)){
				count ++;
			}
			
		}
	}
	printf("%d", count);
}






int main(){
	int menu;
	int grid[3][3]={{4,5,2},{8,9,7},{3,1,9}};
//	for(int i=0;i<3;i++){
//		for(int j=0;j<3;j++){
//			printf("%d ", grid[i][j]);
//		}
//		printf("\n");
//	}
	
	
	do{
	
	printf("\nEnter\n1 to Update Sector Status\n2 to Query Sector Status\n3 to Run System Diagnostic\n\n4 to Exit\n");
	scanf("%d", &menu);
	switch(menu){
		case 1:
			printf("Update Sector Status\n");
			update(grid);
			break;
		case 2:
			printf("Query Sector Status\n");
			query(grid);
			break;
		case 3:
			printf("Run System Diagnostic\n");
			scan(grid);
			break;
		case 4:
			printf("Exit\n");
			break;
	}
	}
	while(menu!=4);
return 0;}
