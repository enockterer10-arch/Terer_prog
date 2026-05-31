#include <stdio.h>
int main(){
    float p,r,s,t;
    printf("enter the princile=");
    scanf("%f",&p);
    printf("enter the rate=");
    scanf("%f",&r);
    printf("enter the time=");
    scanf("%f", &t);
    s=p*r*t/100;
    printf("the simple interest is=%f",s);
    


}