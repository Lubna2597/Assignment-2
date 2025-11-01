#include<stdio.h>
	char encoded[200];
//Encoded Message
void encodedMessage(int count,char message[],char encoded[]){
	
		 //Reversing an array
	char rev[count];	 
for(int i=0;i<count;i++){
	rev[i]=message[(count-1)-i];
}
//converting to ASCII Values
rev[count]='\0';
//printf("%s \n",rev);
int convert[count];

for(int i=0;i<(count);i++){
	convert[i]=rev[i];
//	printf("%d ", convert[i]);
}
//Toggling 2nd and 5th bit
printf("\n");
for(int i=0;i<count;i++){
	convert[i]=convert[i]^34;
//	printf("%d ",convert[i]);
}
//Converting back to Alphabets
//encoded[count+1];

for(int i=0;i<count;i++){
	
	encoded[i]=(char)convert[i];

//	printf("%c", encoded[i]);
}
encoded[count]='\0';

printf("Encoded message: %s",encoded);
printf("\n");
	}
	
	
//decoding

void decodedMessage(int count, char message[],char decoded[]){
	//Converting to ASCII

int convert1[count];

for(int i=0;i<(count);i++){
	convert1[i]=encoded[i];
//	printf("%d ", convert1[i]);
}
//Toggling 2nd and 5th bit;
printf("\n");
for(int i=0;i<count;i++){
	convert1[i]=convert1[i]^34;
//	printf("%d ",convert1[i]);
}
//Converting to Alphabets
char decode[count +1];
for(int i=0;i<count;i++){
	
	decode[i]=(char)convert1[i];

	
}

decode[count]='\0';
//printf("%s", decode)
printf("\n");
//Reversing back to original
	char rev1[count];	 
for(int i=0;i<count;i++){
	rev1[i]=decode[(count-1)-i];
}
printf("Decoded message: %s", rev1);
}	
	
	
	
	
	
	
	int main(){
	int menu;
	
	do{
		
		//Taking input of message
	char message[200];
//	char encoded[200];
	char decoded[200];
//	printf("Enter the message you want to encode: \n");
//	fgets(message, 200,stdin);
//	printf("%s", message);
	printf("Type\n1 to encode\n2 to decode\n3 to exit: ");
	scanf("%d", &menu);
	while(getchar() != '\n'); 
	if(menu==1||menu==2){
			printf("Enter the message: \n");
	fgets(message, 200,stdin);
	}
	
	//size of array
int i=0;
int count=0;
while(message[i]!= '\0'){
	 count++;
	 i++;}
//	 printf("%d\n",count);
	

	switch(menu){
	
	case 1:
		printf("\nEncode message:\n");
		encodedMessage(count,message,encoded);
		break;
	case 2:
		printf("\nDecode message:\n");
		decodedMessage(count,message,decoded);
		break;
	case 3:
		printf("\nExit\n");
		break;
		};}
		while(menu!=3);
return 0;}
