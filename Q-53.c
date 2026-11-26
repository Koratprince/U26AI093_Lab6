#include<stdio.h>
int main()
{
    int a[3][3],i,j;
    printf("enter the element of matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("the sum of first row is %d\n",a[0][0]+a[0][1]+a[0][2]);
    printf("the sum of second row is %d\n",a[1][0]+a[1][1]+a[1][2]);
    printf("the sum of third row is %d\n",a[2][0]+a[2][1]+a[2][2]);
}