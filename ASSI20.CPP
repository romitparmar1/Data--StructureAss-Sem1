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

struct node *head=NULL;

void create()
{
    struct node *nd,*temp,*last;
    int i,j,m,n;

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

void display()
{
    struct node *temp;
    int i,j;

    if(head==NULL)
    {
	cout<<"\n Matrix Is Empty";
	return;
    }

    temp=head;

    cout<<"\n Matrix Is:\n";

    for(i=0;temp!=NULL;i++)
    {
	for(j=0;j<3;j++)
	{
	    if(temp!=NULL)
	    {
		cout<<temp->data<<"\t";
		temp=temp->right;
	    }
	}
	cout<<"\n";
    }
}

void main()
{
    int ch;

    clrscr();

    while(1)
    {
	cout<<"\n\n1. Create";
	cout<<"\n2. Display";
	cout<<"\n3. Exit";

	cout<<"\n Enter Your Choice: ";
	cin>>ch;

	switch(ch)
	{
	    case 1:
		create();
		break;

	    case 2:
		display();
		break;

	    case 3:
		exit(0);

	    default:
		cout<<"\n Invalid Choice";
	}
    }
    getch();
}

