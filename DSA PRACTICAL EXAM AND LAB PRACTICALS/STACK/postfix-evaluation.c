#include <stdio.h>
#include <ctype.h>

int stack[100];
int top = -1;

void push(int x) {
    if (top < 99) {
        stack[++top] = x;
    }
}

int pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return 0;
}

int main() {
    char exp[100];
    int i, a, b;

    printf("Enter postfix: ");
    fflush(stdout); // Forces the prompt to appear immediately

    if (scanf("%99s", exp) != 1) {
        return 1;
    }

    for (i = 0; exp[i] != '\0'; i++) {
        if (isdigit((unsigned char)exp[i])) {
            push(exp[i] - '0');
        } 
        else if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/') {
            if (top < 1) {
                printf("Invalid postfix expression\n");
                return 1;
            }
            b = pop();
            a = pop();

            if (exp[i] == '+')
                push(a + b);
            else if (exp[i] == '-')
                push(a - b);
            else if (exp[i] == '*')
                push(a * b);
            else if (exp[i] == '/') {
                if (b == 0) {
                    printf("Error: Division by zero\n");
                    return 1;
                }
                push(a / b);
            }
        }
    }

    if (top == 0) {
        printf("Result = %d\n", pop());
    } else {
        printf("Invalid postfix expression\n");
    }

    return 0;
}
