#include <stdio.h>

int main()  
{

    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("--- Enter Details for 3 Students ---\n");

    // Accept details of 3 students
    for (int i = 0; i < n; i++) 
   {

        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Store details in file
        fprintf(file,
        "Roll: %d | Name: %s | Marks: %.2f\n",
        rollNo, name, marks);
    }

    fclose(file);

    printf("\nAll 3 records successfully saved!\n\n");

    // Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL)
    {
        printf("Error reading file!\n");
        return 1;
    }

    printf("--- Student Records ---\n");

    char buffer[150];

    while (fgets(buffer, sizeof(buffer), file) != NULL) 
    {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}