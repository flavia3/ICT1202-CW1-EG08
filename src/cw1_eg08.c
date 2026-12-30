#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int cropCategory, bags, weeks;
    int rate = 0, storageFee, costPerBag;
    int receiptNumber;
    time_t now;
    struct tm *today;

    const int BAND_1_MAX = 4;
    const int BAND_2_MAX = 12;
    const int MAX_WEEKS = 52;
    const int MAX_BAGS = 1000;

    const int MAIZE_RATE_1 = 500;
    const int BEANS_RATE_1 = 600;
    const int COFFEE_RATE_1 = 900;

    const int MAIZE_RATE_2 = 400;
    const int BEANS_RATE_2 = 500;
    const int COFFEE_RATE_2 = 750;

    const int MAIZE_RATE_3 = 300;
    const int BEANS_RATE_3 = 400;
    const int COFFEE_RATE_3 = 600;

    printf("=======================================\n");
    printf("  PRODUCE WAREHOUSE STORAGE CALCULATOR\n");
    printf("=======================================\n");
    printf("Client: Farmers' Cooperative Buyer\n");
    printf("Group:  E-G08\n");
    printf("Case 29, Version E: Produce Buying\n\n");

    printf("Enter crop category (1 = maize, 2 = beans, 3 = coffee): ");
    if (scanf("%9d", &cropCategory) != 1 || cropCategory < 1 || cropCategory > 3)
    {
        printf("Rejected: Crop category must be 1, 2 or 3.\n");
        return 0;
    }

    printf("Enter number of bags (1 to 1000): ");
    if (scanf("%9d", &bags) != 1 || bags < 1 || bags > MAX_BAGS)
    {
        printf("Rejected: Number of bags must be a whole number from 1 to 1,000.\n");
        return 0;
    }

    printf("Enter weeks stored (1 to 52): ");
    if (scanf("%9d", &weeks) != 1 || weeks < 1 || weeks > MAX_WEEKS)
    {
        printf("Rejected: Weeks stored must be a whole number from 1 to 52 weeks.\n");
        return 0;
    }

    switch (cropCategory)
    {
        case 1:
            if (weeks <= BAND_1_MAX)
                rate = MAIZE_RATE_1;
            else if (weeks <= BAND_2_MAX)
                rate = MAIZE_RATE_2;
            else
                rate = MAIZE_RATE_3;
            break;

        case 2:
            if (weeks <= BAND_1_MAX)
                rate = BEANS_RATE_1;
            else if (weeks <= BAND_2_MAX)
                rate = BEANS_RATE_2;
            else
                rate = BEANS_RATE_3;
            break;

        case 3:
            if (weeks <= BAND_1_MAX)
                rate = COFFEE_RATE_1;
            else if (weeks <= BAND_2_MAX)
                rate = COFFEE_RATE_2;
            else
                rate = COFFEE_RATE_3;
            break;
    }

    storageFee = bags * weeks * rate;
    costPerBag = storageFee / bags;

    now = time(NULL);
    today = localtime(&now);
    srand((unsigned int) now);
    receiptNumber = rand() % 9000 + 1000;

    printf("\n======= WAREHOUSE STORAGE SLIP ========\n");
    printf("%-26s WH-%d-%d\n", "Receipt No.", today->tm_year + 1900, receiptNumber);
    printf("%-26s   %02d/%02d/%d\n", "Date", today->tm_mday, today->tm_mon + 1, today->tm_year + 1900);

    switch (cropCategory)
    {
        case 1:
            printf("%-26s %12s\n", "Crop category", "Maize");
            break;
        case 2:
            printf("%-26s %12s\n", "Crop category", "Beans");
            break;
        case 3:
            printf("%-26s %12s\n", "Crop category", "Coffee");
            break;
    }

    printf("%-26s %12d\n", "Number of bags", bags);
    printf("%-26s %12d\n", "Weeks stored", weeks);

    if (weeks <= BAND_1_MAX)
        printf("%-26s %12s\n", "Week band (weeks)", "1 to 4");
    else if (weeks <= BAND_2_MAX)
        printf("%-26s %12s\n", "Week band (weeks)", "5 to 12");
    else
        printf("%-26s %12s\n", "Week band (weeks)", "13 to 52");

    printf("%-26s %12d\n", "Rate per bag per week UGX", rate);
    printf("---------------------------------------\n");

    if (storageFee >= 1000000)
        printf("%-26s %4d,%03d,%03d\n", "TOTAL STORAGE FEE UGX", storageFee / 1000000, storageFee / 1000 % 1000, storageFee % 1000);
    else if (storageFee >= 1000)
        printf("%-26s %8d,%03d\n", "TOTAL STORAGE FEE UGX", storageFee / 1000, storageFee % 1000);
    else
        printf("%-26s %12d\n", "TOTAL STORAGE FEE UGX", storageFee);

    if (costPerBag >= 1000)
        printf("%-26s %8d,%03d\n", "Average cost per bag UGX", costPerBag / 1000, costPerBag % 1000);
    else
        printf("%-26s %12d\n", "Average cost per bag UGX", costPerBag);

    printf("=======================================\n");

    return 0;
}
