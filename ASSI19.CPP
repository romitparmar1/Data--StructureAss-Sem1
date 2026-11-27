
#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *lptr;
    struct node *rptr;
};

struct node *root = NULL;

void insert()
{
    struct node *nd=NULL,*head=NULL,*temp=NULL;

    nd=(struct node *)malloc(sizeof(struct node));

    cout<<"\n Enter The Data For Insert: ";
    cin>>nd->data;

    nd->lptr=NULL;
    nd->rptr=NULL;

    if(root==NULL)
    {
        root=nd;
        return;
    }

    temp=root;

    while(temp!=NULL)
    {
        head=temp;

        if(nd->data<temp->data)
            temp=temp->lptr;
        else
            temp=temp->rptr;
    }

    if(nd->data<head->data)
        head->lptr=nd;
    else
        head->rptr=nd;
}

void display()
{
    struct node *stack[100];
    struct node *temp;
    int top=-1;

    if(root==NULL)
    {
        cout<<"\n Tree is Empty";
        return;
    }

    temp=root;

    cout<<"\n Binary Tree (Iterative Display): ";

    while(temp!=NULL || top!=-1)
    {
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            stack[++top]=temp;
            temp=temp->lptr;
        }

        temp=stack[top--];
        temp=temp->rptr;
    }
}

void inorder()
{
    struct node *stack[100];
    struct node *temp=root;
    int top=-1;

    if(root==NULL)
    {
        cout<<"\n Tree is Empty";
        return;
    }

    cout<<"\n Inorder Traversal: ";

    while(temp!=NULL || top!=-1)
    {
        while(temp!=NULL)
        {
            stack[++top]=temp;
            temp=temp->lptr;
        }

        temp=stack[top--];
        cout<<temp->data<<" ";
        temp=temp->rptr;
    }
}

void postorder()
{
    struct node *s1[100],*s2[100];
    struct node *temp;
    int top1=-1,top2=-1;

    if(root==NULL)
    {
        cout<<"\n Tree is Empty";
        return;
    }

    s1[++top1]=root;

    while(top1!=-1)
    {
        temp=s1[top1--];
        s2[++top2]=temp;

        if(temp->lptr!=NULL)
            s1[++top1]=temp->lptr;

        if(temp->rptr!=NULL)
            s1[++top1]=temp->rptr;
    }

    cout<<"\n Postorder Traversal: ";

    while(top2!=-1)
    {
        temp=s2[top2--];
        cout<<temp->data<<" ";
    }
}

void main()
{
    int ch;

    clrscr();

    while(1)
    {
        cout<<"\n\n1. Iterative Insert";
        cout<<"\n2. Iterative Display";
        cout<<"\n3. Inorder Traversal";
        cout<<"\n4. Postorder Traversal";
        cout<<"\n5. Exit";

        cout<<"\n Enter your Choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                inorder();
                break;

            case 4:
                postorder();
                break;

            case 5:
                exit(0);

            default:
                cout<<"\n Invalid Choice";
        }
    }

    getch();
}
