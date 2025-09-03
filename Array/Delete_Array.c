#include<stdio.h>
int main()
{
    
    int n , i , j , a[100],key;
    printf("How many Array Element :\n");
    scanf("%d",&n);
    printf("Enetr array Element:\n");
    for(i = 0 ; i<n ; i++)
    scanf("%d",&a[i]);
    printf("Enter a Key for Delete:\n");

    scanf("%d",&key);

    for(i = 0 ; i<n ; i++)
    {
        if(a[i]==key) //For Searching 
        {
            for(j = i ; j<n-1 ; j++)
             a[j]==a[j+1];
             n--;
             break;
        }

    }
      printf("Delete array:\n");
      for (i = 0; i < n; i++)
        printf("%d ", a[i]);

       printf("\n");
       return 0;
       
      
    
      
}