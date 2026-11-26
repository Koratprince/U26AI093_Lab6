#include<stdio.h>
int main()
{
   int a[100],key,n,i,found=0;
    printf("enter how much element do you want  in array\n");
    scanf("%d",&n);
    printf("enter array elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    printf("which element do you want to search:");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            found=1;
            printf("element found at position %d",i+1);
            break;
        }
    }
    if(found==0)
    {
        printf("element not found");
    }
}