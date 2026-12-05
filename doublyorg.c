#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node* createNode(int value)
{
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    return newNode;
}

void insertBeg(int value)
{
    struct node *newNode = createNode(value);

    if(head == NULL)
        head = newNode;
    else
    {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    printf("Value inserted.\n");
}

void insertEnd(int value)
{
    struct node *newNode = createNode(value);
    struct node *temp;

    if(head == NULL)
        head = newNode;
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
    printf("Value inserted.\n");
}

void deleteBeg()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("The list is empty.");
        return;
    }
    temp=head;
    head=temp->next;

    if(head != NULL)
    {
        head->prev = NULL;
    }
    free(temp);
    printf("The node is deleted.\n");
}

void deleteend()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("The list is empty");
        return;
    }

    temp = head;

    if(temp->next == NULL)
    {
        head = NULL;
        free(temp);
        printf("Node deleted.\n");
        return;
    }

    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;

    free(temp);
    printf("the node is deleted.\n");
}

void displayfor()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("The lit is empty.");
        return;
    }
    printf("Forward display: ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void displayback()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("The list is empty.\n");
        return;
    }

    while(temp->next != NULL){
        temp = temp->next;
    }

    printf("Backward display: ");

    while(temp != NULL)
    {
        printf("%d <-> ",temp->data);
        temp = temp->prev;
    }

    printf("NULL\n");

}    

int main()
{
    int value, choice;
    
    do
    {
        printf("    Double LL Operations    \n");
        printf("1. insert at beginning\n");
        printf("2. insert at end\n");
        printf("3. delete at beginning\n");
        printf("4. delete at end\n");
        printf("5. forward display\n");
        printf("6. backward display\n");
        printf("7. exit\n");

        printf("enter the choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            printf("Enter the value to insert: ");
            scanf("%d",&value);
            insertBeg(value);
            break;

            case 2:
            printf("Enter the value to insert: ");
            scanf("%d",&value);
            insertEnd(value);
            break;

            case 3:
            deleteBeg();
            break;

            case 4:
            deleteend();
            break;

            case 5:
            displayfor();
            break;

            case 6:
            displayback();
            break;

            case 7:
            printf("Exitingg....");
            break;

            default:
            printf("Invalid choice!!");
            break;
        }
    }
    while(choice != 7);
    return 0;
}