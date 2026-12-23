#include <stdio.h>
#define MAX 20
int stack[MAX], top = -1;
void push()
{
    int item;
    if (top == MAX - 1)
        printf("Stack Overflow!\n");
    else
    {
        printf("Enter element: ");
        scanf("%d", &item);
        stack[++top] = item;
        printf("Element pushed successfully.\n");
    }
}

void pop()
{
    if (top == -1)
        printf("Stack Underflow!\n");
    else
        printf("Deleted element = %d\n", stack[top--]);
}

void display()
{
    int i;
    if (top == -1)
        printf("Stack is Empty.\n");
    else
    {
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1.PUSH  2.POP  3.DISPLAY  4.EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: push();
                    break;

            case 2: pop();
                    break;

            case 3: display();
                    break;

            case 4: return 0;

            default: printf("Invalid choice!\n");
        }
    }
}
1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 1
Enter element: 10
Element pushed successfully.

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 1
Enter element: 20
Element pushed successfully.

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 1
Enter element: 30
Element pushed successfully.

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 3
Stack elements are:
30
20
10

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 2
Deleted element = 30

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 3
Stack elements are:
20
10

1.PUSH  2.POP  3.DISPLAY  4.EXIT
Enter your choice: 4
