#include <stdio.h>

int main() {
    FILE *fp;
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode ("w") to save records of 3 students
    fp = fopen("class_records.txt", "w");
    if (fp == NULL) {
        printf("Error opening class_records.txt for writing.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf(" %49[^\n]", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "Student %d | Roll No: %d | Name: %s | Marks: %.2f\n", i, rollNo, name, marks);
    }

    fclose(fp);

    // Open file in read mode ("r") to display saved records
    fp = fopen("class_records.txt", "r");
    if (fp == NULL) {
        printf("Error opening class_records.txt for reading.\n");
        return 1;
    }

    printf("\n=== Reading from class_records.txt ===\n");
    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}