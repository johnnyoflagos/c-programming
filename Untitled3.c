#include <stdio.h>
#include <stdlib.h>
struct prodectcontent{
    int productcontent_code;
    int productcontent_price;
};
int main()
{
    struct prodectcontent limit[5];
    int sumtotal_price=0;
     scanf("%d %d", &limit[0].productcontent_code, &limit[0].productcontent_price);
    sumtotal_price=sumtotal_price+limit[0].productcontent_price;
     scanf("%d %d", &limit[1].productcontent_code, &limit[1].productcontent_price);
    sumtotal_price=sumtotal_price+limit[1].productcontent_price;
     scanf("%d %d", &limit[2].productcontent_code, &limit[2].productcontent_price);
    sumtotal_price=sumtotal_price+limit[2].productcontent_price;
     scanf("%d %d", &limit[3].productcontent_code, &limit[3].productcontent_price);
    sumtotal_price=sumtotal_price+limit[3].productcontent_price;
     scanf("%d %d", &limit[4].productcontent_code, &limit[4].productcontent_price);
    sumtotal_price=sumtotal_price+limit[4].productcontent_price;
    
       
    printf(" %d", sumtotal_price);
    return 0;}
