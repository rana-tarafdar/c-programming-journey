#include <stdio.h>

// int star(int s);

// int star(int s){
//     return star(s)* +1;
    
// }

int main(){
    int n = 3;

    for (int i = 0; i < n; i++)
    {
        // This loop runs from 0 to n
        // if i = 0 ---> print 1 star
        // if i = 1 ---> print 3 stars
        // if i = 2 ---> print 5 stars
        // no_of_stars = (2*i+1)

        for (int j = 0; j < 2*i+1; j++)
        {
            printf("*");
            // This for loops prints (2*i+1) stars
        }
        printf("\n");
    }
    
    return 0;
}