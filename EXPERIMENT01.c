#include <stdio.h>

#define MAX 10

int data[MAX], next[MAX];
int head = -1, avail = 0;

void insert(int value)
{
    if (avail == MAX)
    {
        printf("List is full\n");
        return;
    }

    data[avail] = value;
    next[avail] = -1;

    if (head == -1)
        head = avail;
    else
    {
        int temp = head;
        while (next[temp] != -1)
            temp = next[temp];

        next[temp] = avail;
    }

    avail++;
}

void display()
{
    int temp = head;

    if (head == -1)
    {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while (temp != -1)
    {
        printf("%d -> ", data[temp]);
        temp = next[temp];
    }

    printf("NULL\n");
}

int main()
{
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    display();

    return 0;
}