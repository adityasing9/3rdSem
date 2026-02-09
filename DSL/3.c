#include <stdio.h>
#include <ctype.h>
#include <math.h>

#define STACK_SIZE 20

void push(int item, int *top, int a[])
{
    a[++(*top)] = item;
}

int pop(int *top, int a[])
{
    return a[(*top)--];
}

int calculate(int op1, int op2, char symbol)
{
    switch(symbol)
    {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        case '%': return op1 % op2;
        case '^': return pow(op1, op2);
    }
    return 0;
}

int main()
{
    int stk[STACK_SIZE], top = -1, op1, op2, res;
    char exp[20];

    printf("Enter postfix expression: ");
    scanf("%s", exp);

    for(int i = 0; exp[i] != '\0'; i++)
    {
        if(isdigit(exp[i]))
            push(exp[i] - '0', &top, stk);
        else
        {
            op2 = pop(&top, stk);
            op1 = pop(&top, stk);
            res = calculate(op1, op2, exp[i]);
            push(res, &top, stk);
        }
    }

    printf("Result = %d\n", stk[top]);
    return 0;
}



















/*

23*54*+9-

Enter postfix expression:
Result = 17
*/
