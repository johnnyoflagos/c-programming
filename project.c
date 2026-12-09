#include<stdio.h>
#define BASE_SALARY 55500.00

#define BONUS_RATE 3200.00
#define COMMISSION 5.6
void main()
{
int quantity;
float gross_salary,price;
float bonus,commission;
printf("Input number sold and price\n");
scanf("%d %f",&quantity,&price);
bonus = BONUS_RATE*quantity;
commission=COMMISSION*quantity*price;
gross_salary=BASE_SALARY+bonus+commission;
printf("\n");
printf("Bonus =%f\n",bonus);
printf("Commission =%f\n",commission);
printf("Gross salary =%f\n",gross_salary);
}
