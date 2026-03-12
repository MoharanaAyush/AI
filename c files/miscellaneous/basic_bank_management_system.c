#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Account
{
    int accNo;
    char name[50];
    float balance;
};

void createAccount(struct Account *a)
{
    printf("Enter account number: ");
    scanf("%d", &a->accNo);
    printf("Enter name: ");
    scanf(" %[^\n]", a->name);
    printf("Enter initial balance: ");
    scanf("%f", &a->balance);
}

void deposit(struct Account *a)
{
    float amount;
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);
    a->balance += amount;
    printf("Deposit successful. New balance: %.2f\n", a->balance);
}

void withdraw(struct Account *a)
{
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);
    if (amount > a->balance)
        printf("Insufficient balance!\n");
    else
    {
        a->balance -= amount;
        printf("Withdrawal successful. New balance: %.2f\n", a->balance);
    }
}

void display(struct Account a)
{
    printf("\nAccount Details:\n");
    printf("Account No: %d\n", a.accNo);
    printf("Name      : %s\n", a.name);
    printf("Balance   : %.2f\n", a.balance);
}

int main()
{
    struct Account acc;
    int choice;

    while (1)
    {
        printf("\n--- Bank Menu ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Display Account\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createAccount(&acc);
            break;
        case 2:
            deposit(&acc);
            break;
        case 3:
            withdraw(&acc);
            break;
        case 4:
            display(acc);
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}