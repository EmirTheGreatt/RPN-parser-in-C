#include "main.h"

size_t tokensize(char *start)
{
    //size of the token starting at start
    // * 5 ... -> 1
    // 55 * -> 2
    //55* -> 2
    //returns 0 when invalid string is given
    if (!start)
    {
        fprintf(stderr, "NULL pointer provided... Too bad :(\n");
        abort();
    }
    size_t i = 0;

    if (in(*start, OPS))
        return 1;
    else while (in(start[i], DIGITS))
    {
        i++;
    } 
    return i;
}

void opfunc(char op, StackNode** stack)
{
    int a = pop(stack);
    int b = pop(stack);
    if (op == '+')
        push(a + b, stack);
    if (op == '-')
        push(b - a, stack);
    if (op == '*')
        push(a * b, stack);
    if (op == '/')
        push(b / a, stack);
        
}


void numfunc(char* expr, size_t size, StackNode** stack)
{
    int tobeadded = 0;
    for (size_t i = 0; i < size; i++)
    {
        tobeadded *= 10;
        tobeadded += expr[i] - '0';
    }
    push(tobeadded, stack);
}

int eval(char* expr)
{   
    StackNode *stack = NULL;
    // we shall traverse tokens
    size_t i = 0;
    while(is_valid(expr[i]))
    {
        if (expr[i] == ' ')
        {
            i++;
            continue;
        }
        if (is_op(expr[i]))
        {
            opfunc(expr[i], &stack);
        }
        if(is_digit(expr[i]))
        {
            numfunc(expr + i, tokensize(expr + i), &stack);
        }
        i += tokensize(expr + i);
    }
    return stack -> data;
}
