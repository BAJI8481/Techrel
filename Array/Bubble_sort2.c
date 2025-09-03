#include<stdio.h>
int main()
{
    int n ,j, i ,a[100],flag;
    printf("How Many array Element :\n");
    scanf("%d",&n);
    printf("Enter array element :\n");
    for(i = 0 ;i<n ; i++)
    scanf("%d",&a[i]);
    flag= 1;
    i = 0;
    while(flag)
    {

    
        flag = 0;
        for( j = 0 ; j<n-i-1 ; j++)
        {
            if(a[j]>a[j+1])
            {
                int temp = a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
                flag =1;
            }
        }
    }
    printf("Sorted array:\n");
    for (i = 0; i < n; i++) 
        printf("%d ", a[i]);

    printf("\n");
    
    return 0;
}