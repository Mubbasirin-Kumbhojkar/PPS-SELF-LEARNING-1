#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[50];

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf(" %49[^\n]", name);

    fprintf(fp, "Roll Number: %d\nName: %s\n", rollNo, name);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    printf("\n--- Reading from student.txt ---\n");
    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}