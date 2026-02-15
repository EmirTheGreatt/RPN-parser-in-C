#include "main.h"

int in(char c, char* s)
{
    for (size_t i = 0; s[i]; i++)
    {
        if (c == s[i])
            return 1;
    }
    return 0;
}

int is_valid(char c)
{
    return in(c, LEGALSYMBOLS);
}

int is_digit(char c)
{
    return in(c, DIGITS);
}

int is_op(char c)
{
    return in(c, OPS);
}