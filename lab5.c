//Name:Landrie Rolla
//KUID: 3170615
//LAB Session: Wednesday 1:00 PM
//LAB Assignment: Lab 5
//Description: Sales Report and Matrix Multiplication

#include <stdio.h>

int main() {

    FILE *file;
    float sales[12];
    char *months[12] = {"January","February","March","April","May","June",
                        "July","August","September","October","November","December"};

    int i, j;

    file = fopen("sales.txt", "r");         //open the input file

    for(i = 0; i < 12; i++){                //put sales values into array
        fscanf(file, "%f", &sales[i]);
    }

    fclose(file);

    printf("Monthly Sales Report for 2024\n");  //monthly sales report
    printf("Month\t\tSales\n");

    for(i = 0; i < 12; i++){
        printf("%-10s\t%.2f\n", months[i], sales[i]);
    }

    float min = sales[0], max = sales[0], sum = 0;      //sales summary report
    int minIndex = 0, maxIndex = 0;

    for(i = 0; i < 12; i++){
        sum += sales[i];

        if(sales[i] < min){
            min = sales[i];
            minIndex = i;
        }

        if(sales[i] > max){
            max = sales[i];
            maxIndex = i;
        }
    }

    printf("\nSales summary report:\n");
    printf("Minimum sales: %.2f (%s)\n", min, months[minIndex]);
    printf("Maximum sales: %.2f (%s)\n", max, months[maxIndex]);
    printf("Average sales: %.2f\n", sum/12);

    printf("\nSix-Month moving average report:\n");     //six-month moving average

    for(i = 0; i <= 6; i++){
        float total = 0;

        for(j = i; j < i+6; j++){
            total += sales[j];
        }

        printf("%s-%s %.2f\n", months[i], months[i+5], total/6);
    }

    float tempSales[12];                                //highest to lowest report
    char *tempMonths[12];

    for(i = 0; i < 12; i++){                            //copy ze arrays
        tempSales[i] = sales[i];
        tempMonths[i] = months[i];
    }

    for(i = 0; i < 11; i++){                            //sort from hightes to lowest
        for(j = i+1; j < 12; j++){
            if(tempSales[j] > tempSales[i]){

                float t = tempSales[i];
                tempSales[i] = tempSales[j];
                tempSales[j] = t;

                char *m = tempMonths[i];
                tempMonths[i] = tempMonths[j];
                tempMonths[j] = m;
            }
        }
    }

    printf("\nSales report (highest to lowest):\n");
    printf("Month\t\tSales\n");

    for(i = 0; i < 12; i++){
        printf("%-10s\t$%.2f\n", tempMonths[i], tempSales[i]);
    }

    return 0;
}