#ifndef MAIN_H
#define MAIN_H

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

/* ===== Defines ===== */
#define LEGALSYMBOLS    "0123456789*+-/ "
#define OPS             "+-*/"
#define DIGITS          "0123456789"

/* ===== Stack ===== */
typedef struct StackNode {
    int data;
    struct StackNode* pred;
} StackNode;

StackNode* newnode(int data, StackNode* pred);
void       push(int c, StackNode** stack);
int        pop(StackNode** stack);
int        is_empty(StackNode* stack);
void       free_stack(StackNode** stack);

/* ===== String Utils ===== */
int in(char c, char* s);
int is_valid(char c);
int is_digit(char c);
int is_op(char c);

/* ===== Evaluator ===== */
size_t tokensize(char* start);
void   opfunc(char op, StackNode** stack);
void   numfunc(char* expr, size_t size, StackNode** stack);
int    eval(char* expr);

#endif
