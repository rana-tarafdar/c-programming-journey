#include <stdio.h>

int main() {
    printf("Attendance Checker Initialized.\n");

    int class_attended = 0, total_classes = 0, choice = 0;

    printf("Enter number of days attended: ");
    scanf("%d", &class_attended);

    printf("Enter total number of classes: ");
    scanf("%d", &total_classes);

    if (total_classes == 0) {
        printf("Error: Total classes cannot be zero.\n");
        return 1;
    }

    while (1) {
        int current_percentage = ((float)class_attended / total_classes) * 100;
        printf("\nCurrent attendance: %d%%\n", current_percentage);

        printf("\nSelect an option:\n");
        printf("1. Check how many classes you can miss (before dropping 1%%)\n");
        printf("2. Check how many classes you must attend (to gain 1%%)\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("\nExiting... Goodbye!\n");
            break;
        }

        else if (choice == 1) {
            // --- Option 1: Classes you can miss ---
            int ycmc = 0;
            int target_percentage = current_percentage - 1;
            int temp_total = total_classes;

            while (1) {
                temp_total++;
                int new_percentage = ((float)class_attended / temp_total) * 100;
                if (new_percentage < target_percentage)
                    break;
                ycmc++;
            }

            printf("\nYou can miss %d more class(es) before attendance drops to %d%%.\n",
                   ycmc, target_percentage);
        }

        else if (choice == 2) {
            // --- Option 2: Classes you need to attend ---
            int need_to_attend = 0;
            int target_percentage = current_percentage + 1;
            int temp_attended = class_attended;
            int temp_total = total_classes;

            while (1) {
                temp_attended++;
                temp_total++;
                need_to_attend++;

                int new_percentage = ((float)temp_attended / temp_total) * 100;
                if (new_percentage >= target_percentage)
                    break;
            }

            printf("\nYou need to attend %d more class(es) to reach %d%% attendance.\n",
                   need_to_attend, target_percentage);
        }

        else {
            printf("\nInvalid choice! Please enter 1, 2, or 0.\n");
        }
    }

    return 0;
}
