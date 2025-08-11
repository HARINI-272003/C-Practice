#include<stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main()
{
    int choice = 0;
    float balance = 0.0f;

    printf("*** WELCOME TO BANK ***\n");

    do{
        printf("Select an option: \n");
        printf("1. Check my balance \n");
        printf("2. Deposit money \n");
        printf("3. Withdraw money \n");
        printf("4. Exit \n");

        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                checkBalance(balance);
                break;

            case 2:
                balance = balance + deposit();
                break;

            case 3:
                balance = balance - withdraw(balance);
                break;

            case 4:
                printf("Thank you for using the BANK !!! \n");
                break;

            default:
                printf("INVALID INPUT \n\n");
        }
    } while (choice != 4);

    return 0;
}

void checkBalance(float balance)
{
    printf("Your current balance is : $%.2f\n", balance);
}
float deposit()
{
    float amt = 0.0f;

    printf("\nEnter amount to deposit: $");
    scanf("%f", &amt);

    if(amt < 0)
    {
        printf("ERROR!!!");
        return 0.0f;
    }
    else
    {
        printf("Successfully deposited $%.2f\n", amt);
        return amt;
    }
}
float withdraw(float balance)
{
    float amt = 0.0f;

    printf("\nEnter amount to be withdrawn: $");
    scanf("%f", &amt);

    if(amt < 0)
    {
        printf("ERROR!!!");
        return 0.0f;
    }
    else if (amt > balance)
    {
        printf("Insufficient balance\n Your balance is $%.2f\n", balance);
        return 0.0f;
    } 
    else
    {
        printf("Successfully withdrawn $%.2f\n", amt);
        return amt;
    }
    return 0.0f;
}