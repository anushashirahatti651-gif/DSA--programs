
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Push operation
void push() {
    int value;

    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
    } else {
        printf("Enter value: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("%d pushed into stack.\n", value);
    }
}

// Pop operation
void pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
    } else {
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}

// Peek operation
void peek() {
    if (top == -1) {
        printf("Stack is empty!\n");
    } else {
        printf("Top element: %d\n", stack[top]);
    }
}

// Display operation
void display() {
    int i;

    if (top == -1) {
        printf("Stack is empty!\n");
    } else {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 1

Enter value: 10
10 pushed into stack.

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 1

Enter value: 20
20 pushed into stack.

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 1

Enter value: 30
30 pushed into stack.

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 4

Stack elements:
30
20
10

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 3

Top element: 30

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 2

Deleted element: 30

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 4

Stack elements:
20
10

--- STACK OPERATIONS ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice: 5

Program terminated.
    
