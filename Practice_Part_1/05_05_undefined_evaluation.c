#include <stdio.h>
// undefined behavior 
// left-to-right or right-to-left evaluation

int main()
{
    int a = 4;
    printf("%d %d %d \n", a, ++a, a++);
    return 0;
}

// The compiler can choose any order to run these:

// a → just use the current value

// ++a → increase a first, then use it

// a++ → use a first, then increase it

// Possibility 1 — order: a, ++a, a++

// a = 4 → prints 4

// ++a → becomes 5, prints 5

// a++ → prints 5, then becomes 6

// Output: 4 5 5

// Possibility 2 — order: ++a, a++, a

// ++a → becomes 5, prints 5

// a++ → prints 5, then becomes 6

// a → now is 6, prints 6

// Output: 5 5 6 or 6 6 4 depending on timing