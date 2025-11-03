/*
Name: Clinton Ochieng
Registration no:PA106/G/28797/25
*/

#include <stdio.h>
int main () {
	// Declare variables
	float hours_worked;
	float hourly_wage;
	float gross_pay;
	float taxes;
	float net_pay;
	float overtime_hours;
	
	printf("Enter the number of hours worked in a week:");
	scanf("%f",&hours_worked);
	
	printf("Enter the hourly wage:");
	scanf("%f",&hourly_wage);
	
	   if(hours_worked <=40) {
	   	gross_pay = hours_worked * hourly_wage;
	   }else{
	   	overtime_hours=hours_worked-40;
	   	gross_pay=(40*hourly_wage) + (overtime_hours *hourly_wage*1.5);
	   }
	   if(gross_pay <=600){
	   	taxes=gross_pay*0.15;
	   }else{
	   	taxes= (600 * 0.15) + ((gross_pay-600) *0.20);
	   }
	   
	   net_pay = gross_pay-taxes;
	   
	   //print the results
	   printf("Gross Pay: $%.2f\n", gross_pay);
	   printf("Taxes: $%.2f\n", taxes);
	   printf("Net Pay: $%.2f\n", net_pay);
	   
	   return 0;
}
	