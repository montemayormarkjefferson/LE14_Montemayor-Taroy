#include <stdio.h>

int main() {
    FILE *fp;
    int id_number, choice;
    char complete_name[100], section[50];

    fp = fopen("student_records.txt", "a");   // open file for appending
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    do {
        printf("Enter Student Number: ");
        scanf("%d", &id_number);
        getchar(); // clear newline

        printf("Enter Complete Name: ");
        fgets(complete_name, sizeof(complete_name), stdin);

        printf("Enter Section: ");
        fgets(section, sizeof(section), stdin);

        // Write to file
        fprintf(fp, "ID Number: %d\n", id_number);
        fprintf(fp, "Complete Name: %s", complete_name);
        fprintf(fp, "Section: %s\n\n", section);

        printf("\nRecord added and saved successfully.\n\n");

        printf("Add another student? [Enter 1 for Yes, 0 for No]: ");
        scanf("%d", &choice);
        getchar(); // clear newline

    } while (choice == 1);

    fclose(fp);

    printf("\nAll student records have been saved.\n");
    return 0;
}