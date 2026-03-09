//Name:Landrie Rolla
//KUID: 3170615
//LAB Session: Wednesday 1:00 PM
//LAB Assignment: Lab 5
//Description: Sales Report and Matrix Multiplication PT.2
#include <stdio.h>

#define SIZE 5

void addMatrices(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]) {            //function to add two matrices
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            result[i][j] = a[i][j] + b[i][j];                                               //add elements
        }
    }
}
void multiplyMatrices(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]) {       //function to multiply two matrices
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            result[i][j] = 0; // initialize
            for(int k = 0; k < SIZE; k++) {
                result[i][j] += a[i][k] * b[k][j];                      //multiply and add
            }
        }
    }
}
void transposeMatrix(int a[SIZE][SIZE], int result[SIZE][SIZE]) {       //function to transpose a matrix
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            result[j][i] = a[i][j];                                     //swap rows and columns
        }
    }
}

void printMatrix(int a[SIZE][SIZE]) {               //functoin to print matrix
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            printf("%4d ", a[i][j]);                //print all nicely spaced
        }
        printf("\n");
    }
}

int main() {
    int m1[SIZE][SIZE] = {          //example matrices
        {1,2,3,4,5},
        {6,7,8,9,10},
        {11,12,13,14,15},
        {16,17,18,19,20},
        {21,22,23,24,25}
    };
    int m2[SIZE][SIZE] = {
        {25,24,23,22,21},
        {20,19,18,17,16},
        {15,14,13,12,11},
        {10,9,8,7,6},
        {5,4,3,2,1}
    };
    int sum[SIZE][SIZE];
    int product[SIZE][SIZE];
    int transpose[SIZE][SIZE];

    addMatrices(m1, m2, sum);                   //addMatrices
    printf("Sum of matrices:\n");
    printMatrix(sum);

    multiplyMatrices(m1, m2, product);          //multiplyMatrices
    printf("\nProduct of matrices:\n");
    printMatrix(product);

    transposeMatrix(m1, transpose);             //transpose first matrix
    printf("\nTranspose of m1:\n");
    printMatrix(transpose);

    return 0;
}