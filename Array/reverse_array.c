#include<stdio.h>
int main(){
    int n , i , a[100],temp;
    printf("How many Array Element :\n");
    scanf("%d",&n);

    printf("Enter a Array Element :\n");
    for(i =0 ; i<n ; i++)
    scanf("%d",&a[i]);

    for(i = 0 ; i<n/2 ; i++){
        temp = a[i];
        a[i] = a[n-i-1];
        a[n-i-1]= temp;
        printf("%d\n",a[i]);

    }
    
    return 0;
}