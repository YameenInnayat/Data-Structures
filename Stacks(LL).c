#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory not allocated\n");
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("Inserted: %d\n", value);
}

void pop()
{
    if (top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    struct Node *temp = top;

    printf("Deleted Element: %d\n", top->data);

    top = top->next;
    free(temp);
}

void peek()
{
    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    printf("Top Element: %d\n", top->data);
}

void display()
{
    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    struct Node *p = top;

    while (p != NULL)
    {
        printf("%d\n", p->data);
        p = p->next;
    }
}

void freeStack()
{
    while (top != NULL)
    {
        struct Node *temp = top;
        top = top->next;
        free(temp);
    }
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

    pop();
    pop();
    pop();
    pop();

    display();

    freeStack();

    return 0;
}
