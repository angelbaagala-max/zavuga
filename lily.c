#include<stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING 200
int main(void)
{
    int rolex, eggs, takeaway;
    int rolex_cost, egg_cost, packing, total;
    printf("How many rolex? ");
    scanf("%d, &rolex");
    printf("How many extra eggs? ");
    scanf("%d", &eggs);
    printf("Takeaway? (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);
    rolex_cost = rolex * ROLEX_PRICE;
    egg_cost = eggs * EGG_PRICE;
    packing = takeaway * PACKING;
    total = rolex_cost + egg_cost + packing;
    printf("\n--- RECEIPT ---\n");
    printf("Rolex: %d\n, rolex_cost");
    printf("Eggs: %d\n", egg_cost);
    printf("Packing: %\n", packing);
    printf("TOTAL: %d UGX\n", total);
    return 0;
}
