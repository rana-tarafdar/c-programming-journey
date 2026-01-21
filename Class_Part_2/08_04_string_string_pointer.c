#include <stdio.h>

int main() {
    char *str = "Hello";

    printf("%s\n", str); // prints: Hello

    // str[0] = 'h'; // ❌ DON’T DO THIS – may crash or cause bugs

    return 0;
}
