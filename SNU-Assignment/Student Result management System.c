#include <stdio.h>

int main() {
    int roll[5];
    int marks[5];
    int choice, i, j, temp, searchRoll, found;

    while (1) {
        printf("\n--- Student Result Management System ---\n");
        printf("1. Enter Student Data\n");
        printf("2. Display Rank Sheet (Sorted)\n");
        printf("3. Search by Roll Number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Enter Student Data
                for (i = 0; i < 5; i++) {
                    printf("Enter Roll Number for student %d: ", i + 1);
                    scanf("%d", &roll[i]);
                    printf("Enter Marks for student %d: ", i + 1);
                    scanf("%d", &marks[i]);
                }
                break;

            case 2:
                // Bubble Sort (Highest to Lowest)
                for (i = 0; i < 5 - 1; i++) {
                    for (j = 0; j < 5 - i - 1; j++) {
                        if (marks[j] < marks[j + 1]) {
                            // Swap marks
                            temp = marks[j];
                            marks[j] = marks[j + 1];
                            marks[j + 1] = temp;

                            // Swap matching roll numbers
                            temp = roll[j];
                            roll[j] = roll[j + 1];
                            roll[j + 1] = temp;
                        }
                    }
                }

                // Print Rank Sheet
                printf("\nRank\tRoll No\tMarks\n");
                for (i = 0; i < 5; i++) {
                    printf("%d\t%d\t%d\n", i + 1, roll[i], marks[i]);
                }
                break;

            case 3:
                // Linear Search
                printf("Enter Roll Number to search: ");
                scanf("%d", &searchRoll);
                found = 0;

                for (i = 0; i < 5; i++) {
                    if (roll[i] == searchRoll) {
                        printf("Student Found! Roll No: %d, Marks: %d\n", roll[i], marks[i]);
                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("Not Found\n");
                }
                break;

            case 4:
                // Exit
                printf("Exiting program. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Please select between 1 and 4.\n");
        }
    }

    return 0;
}
