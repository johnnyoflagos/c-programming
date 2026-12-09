#include <stdio.h>
#include <stdlib.h>
struct product{
    int product_code;
    int product_price;
};
int main()
{
    struct product p[5];
    int total_price=0;
    
	
    
    scanf("%d %d", &p[0].product_code, &p[0].product_price );
    total_price = total_price+p[0].product_price;
    scanf("%d %d", &p[1].product_code, &p[1].product_price );
    total_price = total_price+p[1].product_price;
    scanf("%d %d", &p[2].product_code, &p[2].product_price );
    total_price = total_price+p[2].product_price;
    scanf("%d %d", &p[3].product_code, &p[3].product_price );
    total_price = total_price+p[3].product_price;
    scanf("%d %d", &p[4].product_code, &p[4].product_price );
    total_price = total_price+p[4].product_price;
    
    printf(" %d", total_price);
   
    
    // Note that you need to explicitly return 0 in main() function,
    // otherwise your solution won't get accepted
    return 0;
}
