#include <stdio.h>
int main() {
    char c;
    printf("do you agree? (y/n)");
    scanf(" %c", &c);
    if (c =='y')
{
    printf("agreed");
}    
    else
    {
        printf("not agreed");
    }
}