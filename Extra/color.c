#include <stdio.h>

int main() {
    // ANSI escape codes
    printf("\033[1;31mThis text is red.\033[0m\n");   // Red
    printf("\033[1;32mThis text is green.\033[0m\n"); // Green
    printf("\033[1;34mThis text is blue.\033[0m\n");  // Blue
    printf("\033[1;33mThis text is yellow.\033[0m\n"); // Yellow
    printf("This is normal text.\n");
    return 0;
}