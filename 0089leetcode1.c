//Running sum of arrays
#include<stdio.h>
int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        printf("\nEnter number %d:",i+1);
        scanf("%d",&arr[i]);
        if(i!=0)
        {
            arr[i]+=arr[i-1];
        } 
    }
    printf("Updated array = ");
    for(int j=0;j<5;j++)
    {
        printf("%d ",arr[j]);
    }
    return 0;

}
