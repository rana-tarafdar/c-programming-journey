#include <stdio.h>

int main()
{
    int balance = 1000;
    int choice, amount, password = 2006, password_by_user, attempt = 0, total_attempts = 3;
    do
    {
        printf("Enter Your password\n");
        scanf("%d", &password_by_user);
        if (password != password_by_user)
        {
            attempt ++;
            printf("Wrong password !!\n");
            printf("Attempts left %d\n",total_attempts - attempt);
            printf("Try again.\n");
            if (attempt == 3)
            {
                printf("Total attempts reached the limit.");
                break;
            }
            

        }
        else if (password == password_by_user)
        {

            printf("Welcome to Simple ATM\n");
            do
            {
                printf("\n------------------------\n");
                printf("1. Withdraw\n");
                printf("2. Deposit\n");
                printf("3. Check Balance\n");
                printf("4. Exit\n");
                printf("------------------------\n\n");
                printf("Enter your choice: ");
                scanf("%d", &choice);

                if (choice == 1)
                {
                    printf("Enter amount to withdraw: ");
                    scanf("%d", &amount);
                    if (amount < 0)
                    {
                        printf("Invalid amount! Amount must be positive.\n");
                    }
                    else if (amount > balance)
                    {
                        printf("Insufficient balance!\n");
                    }
                    else
                    {
                        balance -= amount;
                        printf("Withdrawal successful.\nYour current balance: %d\n", balance);
                    }
                }
                else if (choice == 2)
                {
                    printf("Enter amount to deposit: ");
                    scanf("%d", &amount);
                    if (amount < 0)
                    {
                        printf("Invalid amount! Amount must be positive.\n");
                    }
                    else
                    {
                        balance += amount;
                        printf("Deposit successful. Your current balance: %d\n", balance);
                    }
                }
                else if (choice == 3)
                {
                    printf("Your current balance is: %d\n", balance);
                }
                else if (choice == 4)
                {
                    printf("Thank you for using Simple ATM. Have a nice day!\n");
                    break;
                }
                else
                {
                    printf("Invalid choice. Please try again.\n");
                }
            } while (1);
            break;
        }
    } while (1);

    return 0;
}

// For Next version (latter)
// 🔁 Add a loop to keep running until user selects Exit

// 🔐 Add a 4-digit PIN check before showing the menu

// 🧾 Track total deposits/withdrawals