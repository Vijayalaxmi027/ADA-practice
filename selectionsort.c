#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define max 5000

void selectionsort(int a[],int n)
{
    int i,j,min;
    for(i=0;i<=n-2;i++)
    {
        min=i;
        for(j=i+1;j<=n;j++)
        {
            if(a[j]<a[min])
            {
                min=j;
            }
        }
        int temp=a[min];
        a[min]=a[i];
        a[i]=temp;
    }
}
     
int main()
{
    int n,a[max],i;
    printf("enter the array size:");
    scanf("%d",&n);
    if(n>max)
    {
        printf("exceeds max limits");
        return 1;
    }
    for(i=0;i<n;i++)
    {
        a[i]=rand()%n;
        printf("arrary values are in:\n");
        for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
        
        clock_t starttime=clock();
        selectionsort(a,n);
        clock_t endtime=clock();
        double timetaken = ((double)(endtime-starttime))/CLOCKS_PER_SEC;
        
        printf("sorted array:\n");
        for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
        printf("\n time taken is %.8f\n",timetaken);
        return 0;
    }
}
    
     