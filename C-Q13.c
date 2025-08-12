//Add two integers taken from user input.
#include <stdio.h>
int main()
{
    int n1,n2,sum;
    printf("Enter the first num:");
    scanf("%d",&n1);
    printf("Enter the second num:");
    scanf("%d",&n2);
    sum = n1+n2;
    printf("Sum is %d",sum);
    return 0;

}