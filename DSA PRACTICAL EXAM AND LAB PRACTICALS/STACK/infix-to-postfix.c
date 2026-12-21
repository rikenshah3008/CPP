#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    return stack[top--];
}

int priority(char x) {
    if (x == '^')
        return 3;
    if (x == '*' || x == '/')
        return 2;
    if (x == '+' || x == '-')
        return 1;
    return 0;
}

int main() {
    char exp[100];
    int i;
    char x;

    printf("Enter infix: ");
    fflush(stdout);
    scanf("%s", exp);

    printf("Postfix: ");
    for (i = 0; exp[i] != '\0'; i++) {
        if (isalnum(exp[i])) {
            printf("%c", exp[i]);
        }
        else if (exp[i] == '(') {
            push(exp[i]);
        }
        else if (exp[i] == ')') {
            while ((x = pop()) != '(') {
                printf("%c", x);
            }
        }
        else {
            while (top != -1 && priority(stack[top]) >= priority(exp[i]) && exp[i] != '^') {
                printf("%c", pop());
            }
            push(exp[i]);
        }
    }

    while (top != -1) {
        printf("%c", pop());
    }

    return 0;
}
