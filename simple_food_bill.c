#include <stdio.h>

#include <stdlib.h>
#include <time.h>

void clearScreen() {
    #ifdef _WIN32
        system("cls");

    #endif
}

void printMenuLine(int num, char* item, float price, char* orderText) {
    printf("%-4d %-22s Rs.%-6.2f | %s\n", num, item, price, orderText);
}

int main() {

    char items[10][30] = {
        "Masala Dosa",
        "Idli Vada",
        "Paneer Butter Masala",
        "Biryani",
        "Gobi Manchurian",
        "Filter Coffee",
        "Mango Lassi",
        "Gulab Jamun",
        "North Indian Meals",
        "South Indian Meals"
    };

    float prices[10] = {70, 50, 180, 220, 140, 20, 60, 30, 140,140};


    int orderItems[10];
    int orderQuantity[10];
    int orderCount = 0;

    int itemNumber, quantity;
    float total = 0, gst, grandTotal;
    char moreitems;
    char orderStatus[50] = "";

    time_t now;
    time(&now);
    struct tm *local = localtime(&now);
    char dateStr[100];
    strftime(dateStr, sizeof(dateStr), "%d-%m-%Y %I:%M %p", local);

    do {
        clearScreen();

        printf("\n");
        printf("================================================================\n");
        printf("           BMSCE RESTAURANT\n");
        printf("       Basavangudi, Bangalore  | Ph: +91 80 1234 5678\n");
        printf("================================================================\n\n");

        printf("========== MENU ==========  |  ========== YOUR ORDER ==========\n");
        printf("No.  Item                Price   | Item                Qty   Total\n");
        printf("----------------------------------|----------------------------------\n");


        for(int i = 0; i < 10; i++) {
            printf("%-4d %-22s Rs.%-6.2f |", i+1, items[i], prices[i]);

            if(i < orderCount) {
                int idx = orderItems[i];
                float itemTotal = prices[idx] * orderQuantity[i];
                printf(" %-20s %-5d Rs.%.2f", items[idx], orderQuantity[i], itemTotal);
            }
            printf("\n");
        }

        printf("----------------------------------|----------------------------------\n");
        printf("                                  | Items ordered: %d\n", orderCount);
        printf("==================================================================\n\n");

        if(orderCount >= 10) {
            printf("Maximum order limit reached!\n");
            break;
        }

        printf("Enter item number (1-10) [0 to finish]: ");
        scanf("%d", &itemNumber);

        if(itemNumber == 0) {
            break;
        }

        if(itemNumber < 1 || itemNumber > 10) {
            printf("Invalid item number! Press Enter to continue...");
            getchar(); getchar();
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if(quantity <= 0) {
            printf("Invalid quantity! Press Enter to continue...");
            getchar(); getchar();
            continue;
        }


        orderItems[orderCount] = itemNumber - 1;
        orderQuantity[orderCount] = quantity;
        orderCount++;

        printf("\nAdded %d x %s! Press Enter to continue...", quantity, items[itemNumber-1]);
        getchar(); getchar();

    } while(orderCount < 10);


    if(orderCount == 0) {
        clearScreen();
        printf("\nNo items ordered. Thank you!\n\n");
        return 0;
    }

    clearScreen();

    printf("\n");
    printf("================================================================\n");
    printf("           NAMMA BENGALURU RESTAURANT\n");
    printf("       Koramangala, Bangalore - 560095 | Ph: +91 80 1234 5678\n");
    printf("================================================================\n\n");
    printf("                      YOUR FINAL BILL\n");
    printf("                   Date: %s\n", dateStr);
    printf("================================================================\n\n");
    printf("Item                        Qty       Price       Total\n");
    printf("----------------------------------------------------------------\n");


    for(int i = 0; i < orderCount; i++) {
        int itemIndex = orderItems[i];
        int qty = orderQuantity[i];
        float itemTotal = prices[itemIndex] * qty;

        printf("%-25s   %-5d   Rs.%-7.2f   Rs.%.2f\n",
               items[itemIndex], qty, prices[itemIndex], itemTotal);

        total += itemTotal;
    }

    printf("----------------------------------------------------------------\n");
    printf("                                    Subtotal:     Rs.%.2f\n", total);


    gst = total * 0.05;
    printf("                                    GST (5%%):     Rs.%.2f\n", gst);

    printf("================================================================\n");
    grandTotal = total + gst;
    printf("                                GRAND TOTAL:     Rs.%.2f\n", grandTotal);
    printf("================================================================\n\n");

    printf("           Thank you for dining with us!\n");
    printf("           Namaskara! Visit again soon!\n\n");

    return 0;
}
