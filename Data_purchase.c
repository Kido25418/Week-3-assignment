/*
Name:Winnie Wanjiku Kasrumbo
Reg no:CT101/G/26512/25
Date:1/10/2025
Description:Program that prompts the user to enter the type of data 
*/

#include <stdio.h>// header
int main(){
	int choice;// variable declaration
	printf("Select data bundle:\n");
	printf("1\t100MB\t50Ksh\n");
	printf("2\t500MB\t200Ksh\n");
	printf("3\t1GB\t350Ksh\n");
	printf("2\t2GB\t600Ksh\n");
	
	printf("Enter your choice (1-4):\t");// propmts the user to enter their choice
	scanf("%d",&choice);// output
	
	switch (choice){ //displays the user's option
		case 1:
			printf("You selected 100MB for Ksh.50\n");
			break;
		case 2 :
			printf("You selected 500MB for Ksh.200\n");
			break;
		case 3:
			printf("You selected 1GB for Ksh.350\n");
			break;
		case 4:
			printf("You selected 2GB for Ksh.600\n");
			break;
		default:
			printf("Invalid choice.\n");
						
	}
	
	
	return 0;// execution was successful 
}