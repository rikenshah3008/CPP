#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

int isEmpty()
{
    return top == -1;
}

int isFull()
{
    return top == MAX - 1;
}

void push(int x)
{
    if (isFull())
    {
        printf("Stack Overflow\n");
    }
    else
    {
        top++;
        stack[top] = x;
    }
}

void pop()
{
    if (isEmpty())
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted: %d\n", stack[top]);
        top--;
    }
}

void peek()
{
    if (isEmpty())
        printf("Stack is Empty\n");
    else
        printf("Top: %d\n", stack[top]);
}

void display()
{
    int i;

    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);

    printf("\n");
}

int main()
{
    push(10);
    push(20);
    push(30);

    display();
    peek();

    pop();

    display();

    return 0;
}
