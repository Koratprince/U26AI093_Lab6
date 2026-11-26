#include<stdio.h>
int main()
{
    int a[10],i,tamp;
    printf("enter the element of array:");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<5;i++)
    {
        tamp=a[i];
        a[i]=a[10-i-1];
        a[10-i-1]=tamp;
    }
    printf("after reversing");
    for(i=0;i<10;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}