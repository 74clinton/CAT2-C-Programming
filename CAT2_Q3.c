/*
Name: Clinton Ochieng
REg No: PA106/G/28797/25
Description: A program to read and write a file
*/
#include <stdio.h>

#include <stdlib.h>

#define FILENAME_INPUT "input.txt"
#define FILENAME_OUTPUT "output.txt"
#define NUM_INTEGERS 10

// Function prototypes
void inputIntegers();
void calculateSumAndAverage();
void displayFilesContents();

int main() {
    inputIntegers();
    calculateSumAndAverage();
    displayFilesContents();
    return 0;
}

// Function to input 10 integers and store them in "input.txt"
void inputIntegers() {
    FILE *file = fopen(FILENAME_INPUT, "w");
    if (file == NULL) {
        perror("Error opening input file");
        exit(EXIT_FAILURE);
    }

    printf("Please enter 10 integers:\n");
    for (int i = 0; i < NUM_INTEGERS; i++) {
        int num;
        printf("Integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }

    fclose(file);
}

// Function to read integers from "input.txt", calculate sum and average, and write to "output.txt"
void calculateSumAndAverage() {
    FILE *inputFile = fopen(FILENAME_INPUT, "r");
    if (inputFile == NULL) {
        perror("Error opening input file");
        exit(EXIT_FAILURE);
    }

    int sum = 0;
    int num;
    int count = 0;

    // Read integers and calculate sum
    while (fscanf(inputFile, "%d", &num) != EOF) {
        sum += num;
        count++;
    }

    fclose(inputFile);

    // Calculate average
    double average = (count > 0) ? (double)sum / count : 0;

    // Write sum and average to "output.txt"
    FILE *outputFile = fopen(FILENAME_OUTPUT, "w");
    if (outputFile == NULL) {
        perror("Error opening output file");
        exit(EXIT_FAILURE);
    }

    fprintf(outputFile, "Sum: %d\n", sum);
    fprintf(outputFile, "Average: %.2f\n", average);

    fclose(outputFile);
}

// Function to display the contents of "input.txt" and "output.txt"
void displayFilesContents() {
    // Display input file contents
    printf("\nContents of %s:\n", FILENAME_INPUT);
    FILE *inputFile = fopen(FILENAME_INPUT, "r");
    if (inputFile == NULL) {
        perror("Error opening input file");
        exit(EXIT_FAILURE);
    }

    int num;
    while (fscanf(inputFile, "%d", &num) != EOF) {
        printf("%d\n", num);
    }
    fclose(inputFile);

    // Display output file contents
    printf("\nContents of %s:\n", FILENAME_OUTPUT);
    FILE *outputFile = fopen(FILENAME_OUTPUT, "r");
    if (outputFile == NULL) {
        perror("Error opening output file");
        exit(EXIT_FAILURE);
    }

    char line[256];
    while (fgets(line, sizeof(line), outputFile) != NULL) {
        printf("%s", line);
    }
    fclose(outputFile);
}
