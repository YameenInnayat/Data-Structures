
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void traversal(struct Node *head)
{
    if (head == NULL)
        return;

    struct Node *p = head;

    do
    {
        printf("%d -> ", p->data);
        p = p->next;
    } while (p != head);

    printf("HEAD\n");
}

struct Node* insbeg(struct Node *head, int value)
{
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL)
        return head;

    new->data = value;

    if (head == NULL)
    {
        new->next = new;
        head = new;
    }
    else
    {
        struct Node *p = head;

        while (p->next != head)
            p = p->next;

        new->next = head;
        p->next = new;
        head = new;
    }

    traversal(head);
    return head;
}

struct Node* insend(struct Node *head, int value)
{
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL)
        return head;

    new->data = value;

    if (head == NULL)
    {
        new->next = new;
        head = new;
    }
    else
    {
        struct Node *p = head;

        while (p->next != head)
            p = p->next;

        p->next = new;
        new->next = head;
    }

    traversal(head);
    return head;
}

struct Node* insatany(struct Node *head, int value, int pos)
{
    if (pos < 1)
        return head;

    if (pos == 1)
        return insbeg(head, value);

    if (head == NULL)
        return head;

    struct Node *p = head;

    for (int i = 1; i < pos - 1 && p->next != head; i++)
        p = p->next;

    if (p->next == head && pos - 1 > 1)
        return head;

    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL)
        return head;

    new->data = value;
    new->next = p->next;
    p->next = new;

    traversal(head);
    return head;
}

struct Node* delbeg(struct Node *head)
{
    if (head == NULL)
        return head;

    if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct Node *p = head;
        struct Node *temp = head;

        while (p->next != head)
            p = p->next;

        head = head->next;
        p->next = head;

        free(temp);
    }

    traversal(head);
    return head;
}

struct Node* delend(struct Node *head)
{
    if (head == NULL)
        return head;

    if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct Node *p = head;

        while (p->next->next != head)
            p = p->next;

        free(p->next);
        p->next = head;
    }

    traversal(head);
    return head;
}

struct Node* delatany(struct Node *head, int pos)
{
    if (head == NULL || pos < 1)
        return head;

    if (pos == 1)
        return delbeg(head);

    struct Node *p = head;

    for (int i = 1; i < pos - 1 && p->next != head; i++)
        p = p->next;

    if (p->next == head)
        return head;

    struct Node *temp = p->next;
    p->next = temp->next;

    free(temp);

    traversal(head);
    return head;
}

void freeList(struct Node *head)
{
    if (head == NULL)
        return;

    struct Node *p = head->next;

    while (p != head)
    {
        struct Node *temp = p;
        p = p->next;
        free(temp);
    }

    free(head);
}

int main()
{
    struct Node *head = NULL;

    head = insbeg(head, 10);
    head = insend(head, 20);
    head = insend(head, 30);

    printf("\nInsertion at Beginning:\n");
    head = insbeg(head, 5);

    printf("\nInsertion at End:\n");
    head = insend(head, 40);

    printf("\nInsertion at Position 3:\n");
    head = insatany(head, 25, 3);

    printf("\nDeletion at Beginning:\n");
    head = delbeg(head);

    printf("\nDeletion at End:\n");
    head = delend(head);

    printf("\nDeletion at Position 2:\n");
    head = delatany(head, 2);

    printf("\nFinal List:\n");
    traversal(head);

    freeList(head);

    return 0;
}
