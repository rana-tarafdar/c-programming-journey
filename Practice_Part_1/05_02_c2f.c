#include <stdio.h>

float convertion(float c);

float convertion(float c)
{
    return ((9.0 / 5.0) * c) + 32.0;
}

int main()
{
    float c = 32;
    printf("Celsius to Fahrenheit for %f is %.2f", c, convertion(c));
    return 0;
}