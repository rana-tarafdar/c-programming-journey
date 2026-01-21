#include <stdio.h>

float gravity(float mass);

float gravity(float mass)
{
    return mass * 9.8;
}

int main()
{
    float m = 45;
    printf("The force of attraction on a body of mass %.2f kg is %.2f N", m, gravity(m));
    return 0;
}