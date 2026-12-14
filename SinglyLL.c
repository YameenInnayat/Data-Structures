
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void traversal(struct Node *head)
{
    struct Node *p = head;

    while (p != NULL)
    {
        printf("%d -> ", p->data);
        p = p->next;
    }

    printf("NULL\n");
}

struct Node* insbeg(struct Node *head, int value)
{
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL)
        return head;

    new->data = value;
    new->next = head;
    head = new;

    traversal(head);
    return head;
}

struct Node* insend(struct Node *head, int value)
{
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL)
        return head;

    new->data = value;
    new->next = NULL;

    if (head == NULL)
        head = new;
    else
    {
        struct Node *p = head;

        while (p->next != NULL)
            p = p->next;

        p->next = new;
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

    struct Node *p = head;

    for (int i = 1; i < pos - 1 && p != NULL; i++)
        p = p->next;

    if (p == NULL)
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

    struct Node *temp = head;
    head = head->next;
    free(temp);

    traversal(head);
    return head;
}

struct Node* delend(struct Node *head)
{
    if (head == NULL)
        return head;

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct Node *p = head;

        while (p->next->next != NULL)
            p = p->next;

        free(p->next);
        p->next = NULL;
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

    for (int i = 1; i < pos - 1 && p != NULL; i++)
        p = p->next;

    if (p == NULL || p->next == NULL)
        return head;

    struct Node *temp = p->next;
    p->next = temp->next;
    free(temp);

    traversal(head);
    return head;
}

void freeList(struct Node *head)
{
    while (head != NULL)
    {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node *head = NULL;

    head = insbeg(head, 10);
    head = insend(head, 20);
    head = insend(head, 30);

    printf("\nInsertion at beginning:\n");
    head = insbeg(head, 5);

    printf("\nInsertion at end:\n");
    head = insend(head, 40);

    printf("\nInsertion at position 3:\n");
    head = insatany(head, 25, 3);

    printf("\nDeletion at beginning:\n");
    head = delbeg(head);

    printf("\nDeletion at end:\n");
    head = delend(head);

    printf("\nDeletion at position 2:\n");
    head = delatany(head, 2);

    printf("\nFinal List:\n");
    traversal(head);

    freeList(head);

    return 0;
}
