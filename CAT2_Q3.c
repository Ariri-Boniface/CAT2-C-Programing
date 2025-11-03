/*
NAME: ARIRI BONIFACE
REG NO:PA106/G/28780/25
*/

#include <stdio.h>
#include <stdlib.h>

void writeInput();
void processFile();
void displayFiles();

int main() {
    writeInput();
    processFile();
    displayFiles();
    return 0;
}

void writeInput() {
    FILE *f;
    int i, n;

    f = fopen("input.txt", "w");
    if (f == NULL) {
        printf("Could not open file for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &n);
        fprintf(f, "%d ", n);
    }

    fclose(f);
    printf("Numbers saved to input.txt\n\n");
}

void processFile() {
    FILE *in, *out;
    int num, sum = 0, count = 0;
    float avg;

    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Could not open input.txt\n");
        exit(1);
    }

    while (fscanf(in, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(in);

    avg = (float)sum / count;

    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Could not open output.txt\n");
        exit(1);
    }

    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, avg);
    fclose(out);
    printf("Results written to output.txt\n\n");
}

void displayFiles() {
    FILE *f;
    char c;

    printf("Contents of input.txt:\n");
    f = fopen("input.txt", "r");
    if (f == NULL) {
        printf("Error opening input.txt\n");
        exit(1);
    }
    while ((c = fgetc(f)) != EOF)
        putchar(c);
    fclose(f);

    printf("\n\nContents of output.txt:\n");
    f = fopen("output.txt", "r");
    if (f == NULL) {
        printf("Error opening output.txt\n");
        exit(1);
    }
    while ((c = fgetc(f)) != EOF)
        putchar(c);
    fclose(f);

    printf("\n");
}