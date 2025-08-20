#include <stdio.h>

// x^2 - 5x + 6 - real and distinct
// x^2 - 6x + 9 - real and equal
// x^2 + 1      - imaginary

int main()
{
    int a,b,c;

    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    printf("Enter c: ");
    scanf("%d",&c);

    int D;
    D = (b*b)-(4*a*c);
    if (D>0)
    {
        printf("real and distinct");
    }
    if (D==0)
    {
        printf("real and equal");
    }
    if (D<0)
    {
        printf("imaginary");
    }
    return 0;
}