#include <stdio.h>

int main(void) {
    double sales[12];
    char *months[12] = {"January", "February", "March", "April","May", "June", "July", "August","September", "October", "November", "December"};


    printf("Enter 12 months of sales:\n ");
    for(int i = 0; i <= 12; i++ ){
        scanf("%lf\n", &sales[i]);
    }

    double min = sales[0];
    double max = sales[0];
    double total = 0;
    for(int i = 0; i < 12; i++) {
        if (sales[i] < min) {
            min = sales[i];
        }
        if (sales[i] > max) {
            max = sales[i];
        }
        total += sales[i];
    }

    double average = total / 12;

    printf("Monthly Sales Report for 2024\n");
    printf("January: $%.2lf\n", sales[0]);
    printf("February: $%.2lf\n", sales[1]);
    printf("March: $%.2lf\n", sales[2]);
    printf("April: $%.2lf\n", sales[3]);
    printf("May: $%.2lf\n", sales[4]);
    printf("June: $%.2lf\n", sales[5]);
    printf("July: $%.2lf\n", sales[6]);
    printf("August: $%.2lf\n", sales[7]);
    printf("September: $%.2lf\n", sales[8]);
    printf("October: $%.2lf\n", sales[9]);
    printf("November: $%.2lf\n", sales[10]);
    printf("December: $%.2lf\n", sales[11]);

    printf("\n");


    printf("Sales Summary Report: \n");
    printf("Minimum: $%.2lf\n", min);
    printf("Maximum: $%.2lf\n", max);
    printf("Average: $%.2lf\n", average);

    printf("\n");


    printf("Six-Month Moving Average Report: \n");

    for (int start = 0; start <= 6; start++) {
        double total = 0;

        for (int i = start; i < start + 6; i++) {
            total += sales[i];
        }

        double avg = total / 6;

        printf("%s - %s: $%.2lf\n", months[start], months[start + 5], avg);
    }

    printf("\n");

    for (int i = 0; i < 12 - 1; i++) {
        for (int j = 0; j < 12 - i - 1; j++) {
            if (sales[j] < sales[j + 1]) { double tempSale = sales[j];
                sales[j] = sales[j + 1];
                sales[j + 1] = tempSale;

                char *tempMonth = months[j];
                months[j] = months[j + 1];
                months[j + 1] = tempMonth;
            }
        }
    }

    printf("Sales Report (Highest to Lowest):\n");

    for (int i = 0; i < 12; i++) {
        printf("%-10s $%.2lf\n", months[i], sales[i]);
    }



    return 0;
}