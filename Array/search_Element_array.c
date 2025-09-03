#include<stdio.h>
int main()
{
    int n , i , key , a[100],flag=0;
    printf("How Many array Element:\n");
    scanf("%d",&n);
    printf("Enter Array Elemet:\n");
   

    for(i = 0 ; i<n ; i++)
    scanf("%d",&a[i]);
    

    printf("Enter Element of Search:\n");
    scanf("%d",&key);

    for(i = 0 ; i<n ; i++)
    {
        if(a[i] == key){
            flag=1;
            break;
        }
    }
    if(flag)
    {
        printf("Found Number\n");
    }
    else
    {
        printf("Not found:\n");

    }
    return 0;

}