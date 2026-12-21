#include <stdio.h> 

 
int main() 

{ 

    const int AIRTIME_1000 = 1000; 

    const int AIRTIME_5000 = 5000; 

    const int DAILY_DATA = 1500; 

    const int WEEKLY_DATA = 5500; 

    const int MONTHLY_DATA = 25000; 

    const int MIN_QUANTITY = 1; 

    const int MAX_QUANTITY = 5; 

    const int BONUS_THRESHOLD = 10000; 

    const int BONUS_PERCENTAGE = 10; 


    int bundleCode,quantity, price, amountPaid, bonus, totalValue;
 
    const char *bundleName; 

    printf("************************************\n"); 

    printf("       MOBILE MONEY CHARGES\n"); 

    printf("       Client: Mobile Money Agent\n"); 

    printf("       Group: D-G20\n"); 

    printf("************************************\n"); 
    
    printf("\nAVAILABLE BUNDLES\n");
    printf("1. Airtime - UGX 1,000\n");
    printf("2. Airtime - UGX 5,000\n");
    printf("3. Daily Data 500 MB - UGX 1,500\n");
    printf("4. Weekly Data 2 GB - UGX 5,500\n");
    printf("5. Monthly Data 10 GB - UGX 25,000\n");

    
    printf("\nEnter bundle code: ");

    if (scanf("%d", &bundleCode) != 1)
    {
        printf("Error: Invalid bundle code input.\n");
        return 1;
    }

    

