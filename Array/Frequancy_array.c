#include<stdio.h>
int main()
{
    int n , i , a[100],key,cnt=0;
    printf("How Many Array Element :\n");
    scanf("%d",&n);

    printf("Enter a Array number:\n");
    for(i = 0 ; i<n ; i ++) 
    scanf("%d",&a[i]);
    printf("Enter a Element for occurance:\n");
    scanf("%d",&key);

    for(i = 0 ; i<n ; i++){
        if(a[i] == key)
        {
            cnt++;

        }

    }
    if(cnt == 0)
    {
        printf("Not Found :");

    }
    else{
        printf("Frequancy is %d",cnt);

    }
    return 0;
}