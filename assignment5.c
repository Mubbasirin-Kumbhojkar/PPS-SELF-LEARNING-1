int main() {         // Program execution starts here
    FILE *fp;        // File pointer: the "handle" we use to work with an open file
    int n = 3;       // Number of students whose records we will save
    int rollNo;      // Holds one student's roll number
    char name[50];   // Holds one name: up to 49 characters + 1 for the ending '\0'
    float marks;     // Holds one student's marks (can have decimals)

    /* ---------- PART 1: WRITE records to the file ---------- */

    // fopen(file_name, mode) opens a file and returns a pointer to it.
    // "w" = write mode: creates the file if missing, ERASES old contents if it exists.
    fp = fopen("class_records.txt", "w");
    if (fp == NULL) {   // fopen returns NULL if the file could not be opened
        printf("Error opening class_records.txt for writing.\n");
        return 1;       // A non-zero return tells the system something went wrong
    }

    for (int i = 1; i <= n; i++) {   // Repeat once per student (i = 1, 2, 3)
        printf("\n--- Enter details for Student %d ---\n", i);   // %d prints an integer

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);        // Read an integer; & gives the address to store it at

        printf("Enter Name: ");
        // Leading space: skips the leftover Enter key from the previous input.
        // %49[^\n]: read up to 49 characters until a newline, so spaces are allowed.
        // No & needed, because an array name already acts as an address.
        scanf(" %49[^\n]", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);         // %f reads a decimal (float) value

        // fprintf works like printf, but writes into the file fp instead of the screen.
        // %s prints a string; %.2f prints a float with 2 decimal places.
        fprintf(fp, "Student %d | Roll No: %d | Name: %s | Marks: %.2f\n", i, rollNo, name, marks);
    }

    // fclose closes the file: it saves any data still waiting in memory
    // (the buffer) to the file and releases the file pointer.
    fclose(fp);

    /* ---------- PART 2: READ the records back ---------- */

    // "r" = read mode: the file must already exist, and its contents are not changed.
    fp = fopen("class_records.txt", "r");
    if (fp == NULL) {   // Always check again, since every fopen can fail
        printf("Error opening class_records.txt for reading.\n");
        return 1;
    }

    printf("\n=== Reading from class_records.txt ===\n");

    int ch;   // int, not char: it must hold every character AND the special value EOF

    // fgetc(fp) reads ONE character and moves to the next position.
    // It returns EOF (End Of File) when there is nothing left to read.
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);    // Print that one character on the screen
    }

    fclose(fp);         // Close the file after reading
    return 0;           // 0 means the program finished successfully
}