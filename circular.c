#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertBeginning()
{
    struct node *newnode, *temp;
    int value;

    printf("Enter element: ");
    scanf("%d", &value);

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = value;

    if(head == NULL)
    {
        newnode->next = newnode;
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }

    printf("Element inserted successfully\n");
}

void insertEnd()
{
    struct node *newnode, *temp;
    int value;

    printf("Enter element: ");
    scanf("%d", &value);

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = value;

    if(head == NULL)
    {
        newnode->next = newnode;
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }

    printf("Element inserted successfully\n");
}

void insertPosition()
{
    struct node *newnode, *temp;
    int value, pos, i;

    printf("Enter element: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

  if(pos == 1)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            return;
        }   

        newnode->data = value;

        if(head == NULL)
        {
            newnode->next = newnode;
            head = newnode;
        }   
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            newnode->next = head;
            temp->next = newnode;
            head = newnode;
        }

    printf("Element inserted successfully\n");
    return;
    }
}

void deleteBeginning()
{
    struct node *temp, *last;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if(head->next == head)
    {
        head = NULL;
    }
    else
    {
        last = head;

        while(last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;
    }

    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

void deleteEnd()
{
    struct node *temp, *prev;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if(head->next == head)
    {
        head = NULL;
    }
    else
    {
        prev = NULL;

        while(temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
    }

    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

void deletePosition()
{
    struct node *temp, *prev;
    int pos, i;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        deleteBeginning();
        return;
    }

    prev = head;
    temp = head->next;

    for(i = 2; i < pos && temp != head; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == head)
    {
        printf("Invalid position\n");
        return;
    }

    prev->next = temp->next;

    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("List elements are: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != head);

    printf("\n");
}

void search()
{
    struct node *temp;
    int value, pos = 1;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d", &value);

    temp = head;

    do
    {
        if(temp->data == value)
        {
            printf("Element found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;

    } while(temp != head);

    printf("Element not found\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n1. Insert at beginning");
        printf("\n2. Insert at end");
        printf("\n3. Insert at position");
        printf("\n4. Delete at beginning");
        printf("\n5. Delete at end");
        printf("\n6. Delete at position");
        printf("\n7. Traversal");
        printf("\n8. Searching");
        printf("\n9. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insertBeginning();
                break;

            case 2:
                insertEnd();
                break;

            case 3:
                insertPosition();
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                deletePosition();
                break;

            case 7:
                display();
                break;

            case 8:
                search();
                break;

            case 9:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 9);

    return 0;
}