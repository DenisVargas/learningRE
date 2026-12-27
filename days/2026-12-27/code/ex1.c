#include <stdio.h>

int main(void){
    short grades[6];
    short *p = grades;
    printf("%zu %zu %zu\n", sizeof grades, sizeof(p), sizeof(*p));
    
    //Experiments
    //%p prints an address, and (void *) is the pointer type %p expects.
    //printf("%p %p", (void *)grades, (void *)&grades[0]);
    // short *f = &grades;


    //Challenge
    // grades + 1 moves one short: 2 bytes.
    // &grades + 1 moves the whole array: how many bytes is that?
    // Prediction: it moves 12 bytes at a time.
    printf("%p %p %p\n", (void *)grades, (void *)(grades + 1), (void *)(&grades + 1));
    //By my math it is 10 bytes... why?
    // From ee to f8 there are 10, but ee is grades + 1. Count from grades, which is ec. It is the same 12 that sizeof grades gives.

    return 0;
}

/* ---------------------------------- Notes --------------------------------- */

/*
    The output is 12 8 2
    - short = 2 bytes * 6 = 12 bytes
    - pointer = 8 bytes
    - *p is a dereference

    %zu. The z is for size_t and the u is for unsigned. I guess the t in size_t is for type?
    Is size_t a C data type?

    These lines are equivalent.
    short *p = grades;
    short *p = &grades[0];
    C automatically converts to the address of the first element.
    This rule only applies to arrays. For normal variables you have to ask for the address explicitly with &.

    short *p = &grades; would fail and gcc complains: "warning: initialization of ‘short int *’ from incompatible pointer type ‘short int (*)[6]’"
    short and short int are the same type. Same thing with long and long int.
    grades or &grades[0] -> point to a short.
    &grades -> points to the whole array (6 shorts).
    sizeof grades -> is an exception, grades is not converted, that's why we get 12 instead of 8 (pointer).

    void * -> pointer without a type
    () -> cast (type conversion).
    in printf() the %p format requires a void *, hence the cast.

    malloc returns a void *, because it gives you memory without knowing what you want it for. E.g.: int *a = malloc(3 * sizeof *a);

    The parentheses in (*)[6] are for grouping
    short (*q)[6];   // q is ONE pointer to an array of 6 shorts
    short *q[6];     // q is an array of 6 pointers to short

*/
