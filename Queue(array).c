#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value)
{
    if (rear == SIZE - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    queue[++rear] = value;
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted: %d\n", queue[front]);
    front++;

    if (front > rear)
        front = rear = -1;
}

void peek()
{
    if (front == -1)
        printf("Queue is Empty\n");
    else
        printf("Front Element: %d\n", queue[front]);
}

void display()
{
    if (front == -1)
    {
        printf("Queue is Empty\n");
        return;
    }

    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);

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

    return 0;
}
