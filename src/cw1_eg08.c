#include <stdio.h>

int main()
{
    int cropCategory, bags, weeks;
    int rate, storageFee;

    const int MAIZE_RATE_1 = 500;
    const int BEANS_RATE_1 = 600;
    const int COFFEE_RATE_1 = 900;

    const int MAIZE_RATE_2 = 400;
    const int BEANS_RATE_2 = 500;
    const int COFFEE_RATE_2 = 750;

    const int MAIZE_RATE_3 = 300;
    const int BEANS_RATE_3 = 400;
    const int COFFEE_RATE_3 = 600;

    printf("==============================\n");
    printf("     PRODUCE STORAGE SYSTEM\n");
    printf("==============================\n");
    printf("Client: Produce Buying Cooperative\n");
    printf("Group: EG08\n\n");

    printf("Enter crop category (1=Maize, 2=Beans, 3=Coffee): ");
    if (scanf("%d", &cropCategory) != 1)
    {
        printf("Invalid crop category.\n");
        return 0;
    }

    if (cropCategory < 1 || cropCategory > 3)
    {
        printf("Invalid crop category. Enter 1, 2 or 3.\n");
        return 0;
    }

    printf("Enter number of bags (1-1000): ");
    if (scanf("%d", &bags) != 1)
    {
        printf("Invalid number of bags.\n");
        return 0;
    }

    if (bags < 1 || bags > 1000)
    {
        printf("Invalid number of bags. Enter a value from 1 to 1000.\n");
        return 0;
    }

    printf("Enter weeks stored (1-52): ");
    if (scanf("%d", &weeks) != 1)
    {
        printf("Invalid weeks stored.\n");
        return 0;
    }

    if (weeks < 1 || weeks > 52)
    {
        printf("Invalid weeks stored. Enter a value from 1 to 52.\n");
        return 0;
    }

    /* Select the rate using the crop category and storage period */
    if (weeks <= 4)
    {
        if (cropCategory == 1)
            rate = MAIZE_RATE_1;
        else if (cropCategory == 2)
            rate = BEANS_RATE_1;
        else
            rate = COFFEE_RATE_1;
    }
    else if (weeks <= 12)
    {
        if (cropCategory == 1)
            rate = MAIZE_RATE_2;
        else if (cropCategory == 2)
            rate = BEANS_RATE_2;
        else
            rate = COFFEE_RATE_2;
    }
    else
    {
        if (cropCategory == 1)
            rate = MAIZE_RATE_3;
        else if (cropCategory == 2)
            rate = BEANS_RATE_3;
        else
            rate = COFFEE_RATE_3;
    }

    storageFee = bags * weeks * rate;

    printf("\n========== STORAGE RECEIPT ==========\n");

    if (cropCategory == 1)
        printf("%-20s Maize\n", "Crop category:");
    else if (cropCategory == 2)
        printf("%-20s Beans\n", "Crop category:");
    else
        printf("%-20s Coffee\n", "Crop category:");

    printf("%-20s %d\n", "Number of bags:", bags);
    printf("%-20s %d weeks\n", "Storage period:", weeks);
    printf("%-20s UGX %d\n", "Rate per bag/week:", rate);

    printf("------------------------------\n");
    printf("%-20s UGX %d\n", "TOTAL STORAGE FEE:", storageFee);
    printf("====================================\n");

    return 0;
}

