#include<stdio.h>
int main(){
    int p,r,t;
    float SI;
    printf("Enter the principle amount");
    scanf("%d",&p);
    printf("Enter the rate of intrest");
    scanf("%d",&r);
    printf("Enter the time");
    scanf("%d",&t);
    SI=(p*r*t)/100;
    printf("The SIMPLE INTEST is %f",SI);
    return 0;

    
    
}