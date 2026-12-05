#include <stdio.h>

int main()
{
    int a[100], n, i, choice, pos, value, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n1. Insertion");
        printf("\n2. Deletion");
        printf("\n3. Searching");
        printf("\n4. Traversal");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &value);

                printf("Enter position: ");
                scanf("%d", &pos);

                if(n >= 100 || pos < 1 || pos > n + 1)
                {
                    printf("Invalid position or array full");
                }
                else
                {
                    for(i = n; i >= pos; i--)
                    {
                        a[i] = a[i - 1];
                    }

                    a[pos - 1] = value;
                    n++;

                    printf("Element inserted successfully");
                }
                break;

            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);

                if(pos < 1 || pos > n)
                {
                    printf("Invalid position");
                }
                else
                {
                    for(i = pos - 1; i < n - 1; i++)
                    {
                        a[i] = a[i + 1];
                    }

                    n--;

                    printf("Element deleted successfully");
                }
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &value);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(a[i] == value)
                    {
                        printf("Element found at position %d", i + 1);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Element not found");
                }
                break;

            case 4:
                printf("Array elements are: ");

                for(i = 0; i < n; i++)
                {
                    printf("%d ", a[i]);
                }
                break;

            case 5:
                printf("Exiting program");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 5);

    return 0;
}