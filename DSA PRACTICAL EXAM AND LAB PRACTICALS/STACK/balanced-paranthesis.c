#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char x) {
    if (top < MAX - 1) {
        stack[++top] = x;
    }
}

char pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return '\0';
}

int isEmpty() {
    return top == -1;
}

int isBalanced(char exp[]) {
    int i;
    char x;
    for (i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(exp[i]);
        } 
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {
            if (isEmpty()) {
                return 0;
            }
            x = pop();
            if ((exp[i] == ')' && x != '(') ||
                (exp[i] == '}' && x != '{') ||
                (exp[i] == ']' && x != '[')) {
                return 0;
            }
        }
    }
    return isEmpty();
}

int main() {
    char exp[MAX];
    
    printf("Enter expression: ");
    fflush(stdout); // Forces the prompt to show immediately in all terminals
    
    if (fgets(exp, MAX, stdin) != NULL) { // Safely reads spaces too
        if (isBalanced(exp))
            printf("Balanced\n");
        else
            printf("Not Balanced\n");
    }
    
    return 0;
}
