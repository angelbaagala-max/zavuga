#include <stdio.h>
#define RATE_1 8000
#define RATE_2 7000
#define RATE_3 6000
#define FUEL_TOPUP 5000

#define MIN_HOURS 1
#define MAX_HOURS 12

int main()
{
    int hours;
    int outsideTown;
    int rate;
    int hireCharge;
    int fuelFee;
    int totalFare;
    const char *rateCategory;
    const char *tripZone;

    printf("===============\n");
    printf("     BODA-BODA FARE CALCULATOR\n");
    printf("===============\n");
    printf("Client: Boda-boda stage chairperson\n");
    printf("Group: 37\n\n");
    printf("Enter hours of hire (1-12): ");

    if (scanf("%d", &hours) !=1)
    {
                printf("Rejected: Hours of hire must be a whole number from 1 to 12 hours. No slip is printed.\n");
                return 0;
    }
if (hours < MIN_HOURS || hours > MAX_HOURS)
{
    printf("Rejected: Hours of hire must be a whole a number from 1 to 12 hours. No slip is printed.\n");
    return 0;
    }
    printf("Trip outside the town zone? (1 = Yes, 0 = No): ");
    if (scanf("%d", &outsideTown) !=1)
    {
        printf("Rejected: Trip outside the town must be 1 or 0. No slip is printed.\n");
        return 0;
    }
    if (outsideTown != 0 && outsideTown !=1)
    {
        printf("Rejected: Trip outside the town zone must be 1 or 0. No slip is printed.\n");
        return 0;
    }
    if (hours >= 1 && hours <= 3)
    {
      rate = RATE_1;
      rateCategory = "Short Hire";
    }
     else if (hours >= 4 && hours <= 6)
    {
      rate = RATE_2;
       rateCategory = "Medium Hire";
    }
     else
    {
      rate = RATE_3;
       rateCategory = "Long Hire";
    }
    hireCharge = hours * rate;
    if (outsideTown == 1)
    {
        fuelFee = FUEL_TOPUP;
        tripZone = "Outside Town";
    }
    else
    {
        fuelFee = 0;
        tripZone = "Within Town";
    }
    totalFare = hireCharge + fuelFee;
    printf("\n");
    printf("===============\n");
    printf("     BODA-BODA RECEIPT\n");
    printf("===============\n");
    printf("Hours of hire:     %d\n", hours);
    printf("Pricing category:   %s\n", rateCategory);
    printf("Trip zone:       %s\n", tripZone);
    printf("Rate per hour:     UGX %d\n", rate);
    printf("Hire charge:       UGX %d\n", hireCharge);
    printf("Fuel top-up:       UGX %d\n", fuelFee);
    printf("-------------------------------------\n");
    printf("TOTAL FARE:         UGX %d\n", totalFare);
    printf("Remainder: Agree on return time with rider.\n");
    printf("===================\n");
    return 0;
}
