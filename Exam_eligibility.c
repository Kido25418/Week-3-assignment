/*
Name:Winnie Wanjiku Karumbo
Reg no:CT101/G/26512/25
Date:1/10/2025
Description:Program that displays user eligibility
*/

#include <stdio.h>// header
int main(){
	float average,attendance; // variable declaration
	
	printf("Enter your average marks\n");//prompts the user to enter their average marks
	scanf("%f",&average);
	
	printf("Enter your attendance percentage\n"); // prompts user to enter atendance percentage
	scanf("%f",&attendance);
	
	if(attendance>=75&&average>=40){
		printf("Eligible for exams");// displays whether user is eligible
	}
	else {
		printf("Not eligible for exams");
	}
	
	return 0; // execution is successful
}