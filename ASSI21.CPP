
#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    int row;
    int col;
    struct node *right;
    struct node *down;
};

struct node *A=NULL;
struct node *B=NULL;
struct node *C=NULL;

int r1,c1,r2,c2;

void create(struct node *&head,int &m,int &n)
{
    struct node *nd,*temp,*last;
    int i,j;

    cout<<"\n Enter Number Of Rows: ";
    cin>>m;

    cout<<"\n Enter Number Of Columns: ";
    cin>>n;

    head=NULL;

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            nd=(struct node *)malloc(sizeof(struct node));

            cout<<"\n Enter Data ["<<i<<"]["<<j<<"]: ";
            cin>>nd->data;

            nd->row=i;
            nd->col=j;
            nd->right=NULL;
            nd->down=NULL;

            if(head==NULL)
                head=nd;
            else
            {
                temp=head;

                while(temp->right!=NULL)
                    temp=temp->right;

                temp->right=nd;
            }
        }
    }

    cout<<"\n Matrix Created Successfully";
}

int getdata(struct node *head,int r,int c)
{
    struct node *temp=head;

    while(temp!=NULL)
    {
        if(temp->row==r && temp->col==c)
            return temp->data;

        temp=temp->right;
    }

    return 0;
}

void display(struct node *head,int m,int n)
{
    int i,j;

    if(head==NULL)
    {
        cout<<"\n Matrix Is Empty";
        return;
    }

    cout<<"\n Matrix Is:\n";

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            cout<<getdata(head,i,j)<<"\t";
        }
        cout<<"\n";
    }
}

void insert(struct node *&head,int value,int r,int c)
{
    struct node *nd,*temp;

    nd=(struct node *)malloc(sizeof(struct node));

    nd->data=value;
    nd->row=r;
    nd->col=c;
    nd->right=NULL;
    nd->down=NULL;

    if(head==NULL)
        head=nd;
    else
    {
        temp=head;

        while(temp->right!=NULL)
            temp=temp->right;

        temp->right=nd;
    }
}

void addition()
{
    int i,j,x,y;

    if(A==NULL || B==NULL)
    {
        cout<<"\n First Create Both Matrices";
        return;
    }

    if(r1!=r2 || c1!=c2)
    {
        cout<<"\n Matrix Addition Not Possible";
        return;
    }

    C=NULL;

    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            x=getdata(A,i,j);
            y=getdata(B,i,j);

            insert(C,x+y,i,j);
        }
    }

    cout<<"\n Matrix Addition Successfully Completed";
}

void multiplication()
{
    int i,j,k,sum;

    if(A==NULL || B==NULL)
    {
        cout<<"\n First Create Both Matrices";
        return;
    }

    if(c1!=r2)
    {
        cout<<"\n Matrix Multiplication Not Possible";
        return;
    }

    C=NULL;

    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            sum=0;

            for(k=0;k<c1;k++)
            {
                sum=sum+
                getdata(A,i,k)*getdata(B,k,j);
            }

            insert(C,sum,i,j);
        }
    }

    cout<<"\n Matrix Multiplication Successfully Completed";
}

void main()
{
    int ch;

    clrscr();

    while(1)
    {
        cout<<"\n1. Create First Matrix";
        cout<<"\n2. Create Second Matrix";
        cout<<"\n3. Matrix Addition";
        cout<<"\n4. Matrix Multiplication";
        cout<<"\n5. Display Result";
        cout<<"\n6. Exit";

        cout<<"\n\n Enter Your Choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                create(A,r1,c1);
                break;

            case 2:
                create(B,r2,c2);
                break;

            case 3:
                addition();
                break;

            case 4:
                multiplication();
                break;

            case 5:
                display(C,
                    (r1),
                    (c1==c2 ? c1 : c2));
                break;

            case 6:
                exit(0);

            default:
                cout<<"\n Invalid Choice";
        }
    }

    getch();
}
