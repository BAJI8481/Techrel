#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
}Node;

void accept(Node **r,int n)
{
    int i;
    Node *temp;
    for(i=0;i<n;i++)
    {
        if((*r)==NULL)
        {
            (*r)=temp=(Node *)malloc(sizeof(Node));
            scanf("%d\n",&temp->data);
        }
        else{
            temp->next=(Node *)malloc(sizeof(Node));
            temp = temp->next;
            scanf("%d",&temp->data);
        }
    }
}
