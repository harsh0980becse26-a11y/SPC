#include<stdio.h>
int main()
{
    int a,b,result1,result2;
     a=1;
     b=6;
     result1= a--&&++b;
     result2=--a&&++b;
     printf("%d\n",result1);
     printf("%d",result2);
     return 0;
}
