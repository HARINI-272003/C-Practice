#include <stdio.h>
#include <string.h>

int main()
{
    int numItems = 0;
    char item[50];
    float price = 0.0, total = 0.0;
    int quantity = 0;
    char currency = '$';

    printf("How many items do you want to buy? : ");
    scanf("%d", &numItems);
    getchar(); // to consume leftover newline

    for (int i = 0; i < numItems; i++)
    {
        printf("\nEnter name of item %d: ", i + 1);
        fgets(item, sizeof(item), stdin);
        // remove newline character from fgets
        item[strcspn(item, "\n")] = 0;

        printf("Enter quantity of %s: ", item);
        scanf("%d", &quantity);

        printf("Enter price of each %s: ", item);
        scanf("%f", &price);

        total += price * quantity;

        getchar(); // to consume leftover newline
    }

    printf("\nTotal cost: %c%.2f\n", currency, total);
    return 0;
}
