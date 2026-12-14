#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory not allocated\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL)
        front = rear = newNode;
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue()
{
    if (front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }

    struct Node *temp = front;

    printf("Deleted: %d\n", front->data);

    front = front->next;
    free(temp);

    if (front == NULL)
        rear = NULL;
}

void peek()
{
    if (front == NULL)
        printf("Queue is Empty\n");
    else
        printf("Front Element: %d\n", front->data);
}

void display()
{
    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    struct Node *p = front;

    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }

    printf("\n");
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();
    peek();

    dequeue();
    display();

    enqueue(50);
    display();

    while (front != NULL)
        dequeue();

    return 0;
}
