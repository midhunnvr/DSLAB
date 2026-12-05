#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node *createNode(int value)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

void insertBeginning()
{
    int value;
    struct node *newnode;

    printf("Enter element: ");
    scanf("%d", &value);

    newnode = createNode(value);
    if(newnode == NULL)
        return;

    newnode->next = head;

    if(head != NULL)
        head->prev = newnode;

    head = newnode;

    printf("Element inserted successfully\n");
}

void insertEnd()
{
    int value;
    struct node *newnode, *temp;

    printf("Enter element: ");
    scanf("%d", &value);

    newnode = createNode(value);
    if(newnode == NULL)
        return;

    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }

    printf("Element inserted successfully\n");
}


void insertPosition()
{
    int value, pos, i;
    struct node *newnode, *temp;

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
        newnode = createNode(value);
        if(newnode == NULL)
            return;

        newnode->next = head;

        if(head != NULL)
            head->prev = newnode;

        head = newnode;

        printf("Element inserted successfully\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    newnode = createNode(value);
    if(newnode == NULL)
        return;

    newnode->next = temp->next;
    newnode->prev = temp;

    if(temp->next != NULL)
        temp->next->prev = newnode;

    temp->next = newnode;

    printf("Element inserted successfully\n");
}

void deleteBeginning()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Deleted element: %d\n", temp->data);

    head = head->next;

    if(head != NULL)
        head->prev = NULL;

    free(temp);
}


void deleteEnd()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    printf("Deleted element: %d\n", temp->data);

    if(temp->prev == NULL)
        head = NULL;
    else
        temp->prev->next = NULL;

    free(temp);
}

void deletePosition()
{
    int pos, i;
    struct node *temp;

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

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    printf("Deleted element: %d\n", temp->data);

    if(temp->prev == NULL)
        head = temp->next;
    else
        temp->prev->next = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
}

void forwardTraversal()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Forward list: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}


void backwardTraversal()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    printf("Backward list: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }

    printf("\n");
}

void search()
{
    int value, pos = 1;
    struct node *temp;

    printf("Enter element to search: ");
    scanf("%d", &value);

    temp = head;

    while(temp != NULL)
    {
        if(temp->data == value)
        {
            printf("Element found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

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
        printf("\n7. Forward traversal");
        printf("\n8. Backward traversal");
        printf("\n9. Searching");
        printf("\n10. Exit");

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
                forwardTraversal();
                break;

            case 8:
                backwardTraversal();
                break;

            case 9:
                search();
                break;

            case 10:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 10);

    return 0;
}