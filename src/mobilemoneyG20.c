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
    
    switch (bundleCode)
    {
        case 1:
            bundleName = "Airtime UGX 1,000";
            price = AIRTIME_1000;
            break;

        case 2:
            bundleName = "Airtime UGX 5,000";
            price = AIRTIME_5000;
            break;

        case 3:
            bundleName = "Daily Data 500 MB";
            price = DAILY_DATA;
            break;

        case 4:
            bundleName = "Weekly Data 2 GB";
            price = WEEKLY_DATA;
            break;

        case 5:
            bundleName = "Monthly Data 10 GB";
            price = MONTHLY_DATA;
            break;

        default:
            printf("Error: Invalid bundle code. ");
            printf("Bundle code must be 1, 2, 3, 4 or 5.\n");
            return 1;
    }

    
    printf("Enter quantity (1 to 5): ");

    if (scanf("%d", &quantity) != 1)
    {
        printf("Error: Invalid quantity input. ");
        printf("Quantity must be a whole number from 1 to 5.\n");
        return 1;
    }

    
    if (quantity < MIN_QUANTITY || quantity > MAX_QUANTITY)
    {
        printf("Error: Quantity must be a whole number ");
        printf("from 1 to 5.\n");
        return 1;
    }

    
    amountPaid = price * quantity;

    
    if (amountPaid > BONUS_THRESHOLD)
    {
        bonus = amountPaid * BONUS_PERCENTAGE / 100;
    }
    else
    {
        bonus = 0;
    }

    
    totalValue = amountPaid + bonus;

    
    printf("\n********** TRANSACTION RECEIPT **********\n");

    printf("Bundle: %s\n", bundleName);
    printf("Quantity: %d\n", quantity);
    printf("Price each: UGX %d\n", price);
    printf("Amount paid: UGX %d\n", amountPaid);
    printf("Bonus value: UGX %d\n", bonus);
    printf("Total value received: UGX %d\n", totalValue);

    printf("*******************************************\n");

    return 0;
}

    

