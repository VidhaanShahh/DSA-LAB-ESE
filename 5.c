#include <stdio.h>
#include <ctype.h>

int stack[50];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    char postfix[50];
    int i, a, b;

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    for (i = 0; postfix[i] != '\0'; i++) {
        char ch = postfix[i];

        if (isdigit(ch)) {
            push(ch - '0');  // convert char to int
        }
        else {
            b = pop();
            a = pop();

            switch (ch) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
                case '^': {
                    int res = 1;
                    for (int k = 0; k < b; k++)
                        res *= a;
                    push(res);
                    break;
                }
            }
        }
    }

    printf("Result = %d\n", pop());
    return 0;
}
