#include<stdio.h>
int main()
{
    int arr[4];
    for(int i=0;i<4;i++)
    {
        printf("\nEnter number %d:",i+1);
        scanf("%d",&arr[i]);
        if(arr[i]%2==0)
        {
            arr[i]=0;
        }
        else if(arr[i]%2!=0)
        {
            arr[i]=1;
        }
        else arr[i]=0;
    }
   printf("Updated array = ");
    for(int i=0;i<4;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("After sorting,array = ");
    for(int i=0;i<4;i++)
    {
        for(int j=i+1;j<5;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        printf("%d ",arr[i]);
    }

}
