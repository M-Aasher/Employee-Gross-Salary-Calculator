/*
  Program: Employee Gross Salary Calculator
  Author: Aasher
  Description:
     This program calculates the gross salary of an employee based on basic salary, items sold, and items broken. If the employee sells more than 100 items and
         breaks none, they receive a bonus of 10,000.
*/

#include <stdio.h>

int main()
{
    
 int basic_salary, items_sold, bonus, items_broken, gross_salary;
    
printf("Enter your basic salary:");
scanf("%d", &basic_salary);

printf("Enter the items you have sold:");
scanf("%d", &items_sold);

printf("ENter the items you have broken:");
scanf("%d", &items_broken);

bonus = 0;
if(items_sold>100&&items_broken==0)
bonus = 10000;
gross_salary = basic_salary + bonus + (items_sold*8);
printf("Your gross salary is %d", gross_salary);
 return 0;
}