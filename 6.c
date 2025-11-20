#include <stdio.h>
#include <ctype.h>
#include <string.h>

int stack[50];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    char prefix[50];
    int i, a, b;

    printf("Enter prefix expression: ");
    scanf("%s", prefix);

    int n = strlen(prefix);

    // scan from right to left
    for (i = n - 1; i >= 0; i--) {
        char ch = prefix[i];

        if (isdigit(ch)) {
            push(ch - '0');  // convert character to int
        }
        else {
            a = pop();
            b = pop();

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
