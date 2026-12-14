
#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top == SIZE - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top] = value;

    printf("Inserted: %d\n", value);
}

void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted: %d\n", stack[top]);
    top--;
}

void peek()
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
        return;
    }

    printf("Top Element: %d\n", stack[top]);
}

void display()
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
        return;
    }

    for (int i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);

    display();

    peek();
    pop();

    display();

    push(50);

    display();

    return 0;
}
