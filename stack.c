#include "main.h"

StackNode* newnode(int c, StackNode* pred)
{
    StackNode* tobereturned = malloc(sizeof(StackNode));
    tobereturned -> data = c;
    tobereturned -> pred = pred;
    return tobereturned;
}
int is_empty(StackNode* ptr)
{
    return ptr == NULL;
}
int pop(StackNode** top_ptr)
{
    if (*top_ptr == NULL) {
        fprintf(stderr, "Stack underflow!\n");
        exit(EXIT_FAILURE);
    };
    StackNode* old_top = *top_ptr;       // store current top
    int value = old_top->data;          // get data
    *top_ptr = old_top->pred;            // update top to predecessor
    free(old_top);                        // free old top node
    return value;                        // return popped char
}
void push(int c, StackNode** top_ptr)
{
    StackNode* newtop = newnode(c, *top_ptr);
    *top_ptr = newtop;  // now the caller’s top points to the new node
}