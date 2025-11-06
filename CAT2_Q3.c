/*
EVANSON NDUATI 
CT101/G/26516/25
*/

#include <stdio.h>

int main() {
    FILE *inputFile, *outputFile;
    int i, num, sum = 0;
    float average;

    // 1. Ask user for 10 integers and save them to input.txt
    inputFile = fopen("input.txt", "w");
    if (inputFile == NULL) {
        printf("Could not open input.txt for writing!\n");
        return 1;
    }

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(inputFile, "%d\n", num);
    }
    fclose(inputFile);
    printf("Numbers saved to input.txt\n\n");

    // 2. Read numbers, find sum and average, save to output.txt
    inputFile = fopen("input.txt", "r");
    if (inputFile == NULL) {
        printf("Could not open input.txt for reading!\n");
        return 1;
    }

    sum = 0;
    for (i = 0; i < 10; i++) {
        fscanf(inputFile, "%d", &num);
        sum = sum + num;
    }
    fclose(inputFile);

    average = sum / 10.0;

    outputFile = fopen("output.txt", "w");
    if (outputFile == NULL) {
        printf("Could not open output.txt for writing!\n");
        return 1;
    }

    fprintf(outputFile, "Sum = %d\nAverage = %.2f\n", sum, average);
    fclose(outputFile);
    printf("Sum and average saved to output.txt\n\n");

    // 3. Show contents of input.txt
    printf("----- input.txt -----\n");
    inputFile = fopen("input.txt", "r");
    if (inputFile == NULL) {
        printf("Could not open input.txt!\n");
        return 1;
    }
    while ((num = fgetc(inputFile)) != EOF) {
        putchar(num);
    }
    fclose(inputFile);

    // 4. Show contents of output.txt
    printf("\n----- output.txt -----\n");
    outputFile = fopen("output.txt", "r");
    if (outputFile == NULL) {
        printf("Could not open output.txt!\n");
        return 1;
    }
    while ((num = fgetc(outputFile)) != EOF) {
        putchar(num);
    }
    fclose(outputFile);

    return 0;
}