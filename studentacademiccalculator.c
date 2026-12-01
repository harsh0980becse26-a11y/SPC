#include<stdio.h>
int main ()
{
    int a,b,c,d,f;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&f);
    float percentage=((a+b+c+d+f)/500)*100;
    printf("Percentage = %.1f\n",percentage);
    return 0;
}
