/*
Name: Winnie Wanjiku Karumbo
Reg no: CT101/G/26512/25
Date:1/10/2025
Description: Displays the total water bill
*/

#include <stdio.h> //header
int main(){
	int unit; //variable declaration for integers
	float bill; // variable declaration for float
	
	printf("Enter the number of water units consumed\n");//prompts user to enter units consumed
	scanf("%d",&unit);
	
	if (unit<=30){
		bill=unit*20;
	}
	else if (unit>30&&unit<=60){
		bill=unit*25;
	}
	else {
	bill=unit*30;
	}
	printf("Total water bill=%.2f\n",bill); // displays total water bill
	
	
	return 0; // execution succesful
}