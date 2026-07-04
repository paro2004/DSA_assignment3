#include <stdio.h>
#include <limits.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

#define BUFFER_SIZE 100
#define STACK_CAPACITY 50

int data_stack[STACK_CAPACITY];
int stack_pointer = -1;

void push_item(int data_value) {
    if (stack_pointer == STACK_CAPACITY - 1) {
        printf("Error: Stack limit reached!\n");
        return;
    }

    data_stack[++stack_pointer] = data_value;
}

int pop_item() {
    if (stack_pointer == -1) {
        printf("Error: Stack is empty.\n");
        return INT_MIN;
    }

    return data_stack[stack_pointer--];
}

int peek_item() {
    if (stack_pointer == -1)
        return INT_MIN;
    else
        return data_stack[stack_pointer];
}

int is_stack_empty() { return stack_pointer == -1; }

int main() {
    char input_expr[BUFFER_SIZE];

    printf("Input postfix expression tokens separated by whitespace: ");
    if (fgets(input_expr, sizeof(input_expr), stdin) != NULL) {
        input_expr[strcspn(input_expr, "\n")] = '\0';

        char *current_tok = strtok(input_expr, " ");
        while (current_tok != NULL) {
            printf("[Processing] Token parsing: %s\n", current_tok);
            
            if (isdigit(current_tok[0])) {
                push_item(atoi(current_tok));
            }
            else {
                int operand2 = pop_item();
                int operand1 = pop_item();

                if (current_tok[0] == '+')
                    push_item(operand1 + operand2);
                else if (current_tok[0] == '-')
                    push_item(operand1 - operand2);
                else if (current_tok[0] == '*')
                    push_item(operand1 * operand2);
                else if (current_tok[0] == '/')
                    push_item(operand1 / operand2);
                else if (current_tok[0] == '%')
                    push_item(operand1 % operand2);
            }
            
            current_tok = strtok(NULL, " ");
        }

        printf("Final Evaluation Result: %d\n", pop_item());
    }
    return 0;
}