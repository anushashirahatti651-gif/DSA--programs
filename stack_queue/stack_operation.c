This program performs Push, Pop, and Display operations using a linked list.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Stack Overflow\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        temp = top;
        printf("Deleted element: %d\n", top->data);

        top = top->next;
        free(temp);
    }
}

void display()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is empty\n");
    }
    else
    {
        temp = top;

        printf("Stack elements are:\n");

        while(temp != NULL)
        {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: push();
                    break;

            case 2: pop();
                    break;

            case 3: display();
                    break;

            case 4: return 0;

            default: printf("Invalid choice\n");
        }
    }
}
--- STACK OPERATIONS ---
1. Push
2. Pop
3. Display
4. Exit

Enter your choice: 1
Enter the element: 10
Element pushed successfully

Enter your choice: 1
Enter the element: 20
Element pushed successfully

Enter your choice: 1
Enter the element: 30
Element pushed successfully

Enter your choice: 3
Stack elements are:
30
20
10

Enter your choice: 2
Deleted element: 30

Enter your choice: 3
Stack elements are:
20
10
