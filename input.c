#include <stdio.h>
int main ()
{
    int a;
    char b;
    float c;
    scanf("%d %c %f", &a, &b, &c);
    printf("%d %.2f %c ", a, c, b);

    return 0;
}