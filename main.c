#include <stdio.h>
#include <stdlib.h>
struct emp
{
    int eno;
    struct emp *next;
};
typedef struct emp node;
void insert(node*,int);
int delatbeg(node*);
int delatend(node*);
int delinbet(node*,int);
void disp(node*);
node *start=NULL;
void main()
{
    int choice,x,y;
    while(1)
    {
        printf("--------Enter Choice---------\n");
        printf("--------1 for Insert---------\n");
        printf("--2 for delete at beginning--\n");
        printf("-----3 for delete at end-----\n");
        printf("---4 for delete in between---\n");
        printf("--------5 for Display--------\n");
        printf("---------6 for Exit----------\n");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1 :
            printf("Enter eno: \n");
            scanf("%d",&x);
            insert(start,x);
            break;
        case 2 :
            y=delatbeg(start);
            if(y!=-1)
                printf("Deleted eno is %d\n",y);
            break;
        case 3 :
            y=delatend(start);
           if(y!=-1)
                printf("Deleted eno is %d\n",y);
            break;
        case 4 :
            printf("Enter eno of node you want to delete:");
            scanf("%d",&x);
            y=delinbet(start,x);
            if(y!=-1)
                printf("\nDeleted eno is %d\n",y);
            break;
        case 5 :
            disp(start);
            break;
        default :
            exit(0);
        }
    }
}
void insert(node *p,int n)
{
    node *tmp;
    if(p==NULL)
    {
         start=(node*)malloc(sizeof(node));
         start->eno=n;
         start->next=NULL;
    }
    else
    {
        while(p->next!=NULL)
            p=p->next;
        tmp=(node*)malloc(sizeof(node));
        tmp->eno=n;
        tmp->next=NULL;
        p->next=tmp;
    }
}
int delatbeg(node *p)
{
    node *tmp;
    if(p==NULL)
    {
        printf("Linked List is Underflow\n");
        return -1;
    }
    else
    {
        tmp=p;
        start=p->next;
        return tmp->eno;
        free(tmp);
    }
}
int delatend(node *p)
{
    node *tmp;
    if(p==NULL)
    {
        printf("Linked List is Underflow\n");
        return -1;
    }
    else
    {
        if(p->next==NULL)
        {
            tmp=p;
            start=NULL;
            return tmp->eno;
            free(tmp);
        }
        while(p->next->next!=NULL)
            p=p->next;
        tmp=p->next;
        p->next=NULL;
        return tmp->eno;
        free(tmp);
    }
}
int delinbet(node *p,int n)
{
    node *tmp;
    if(p==NULL)
    {
        printf("Linked List is Underflow\n");
        return -1;
    }
    else
    {
        while(p->next->eno!=n)
            p=p->next;
        tmp=p->next;
        p->next=tmp->next;
        return tmp->eno;
        free(tmp);
    }
}
void disp(node *p)
{
    printf("\n");
    while(p!=NULL)
    {
        printf("%d\t",p->eno);
        p=p->next;
    }
    printf("\n");
}


