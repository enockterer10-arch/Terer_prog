#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter the value of y:");
    scanf("%d",&y);
    printf("Enter the value of x");
    scanf("%d",&x);
    if(x>y)
    {
        printf("x is greater than y");
    }
    else if (x<y)
    {
        printf("x is less than y");
    }
    else
    { printf("x is equal to y");
    }
}