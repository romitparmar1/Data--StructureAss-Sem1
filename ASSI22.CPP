#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

#define MAX 20

struct node
{
    int vertex;
    struct node *next;
};

struct node *head[MAX];

int visited[MAX];
int n;

void create()
{
    struct node *nd,*temp;
    int i,j,edges,v;

    cout<<"\n Enter Number Of Vertices: ";
    cin>>n;

    for(i=0;i<n;i++)
        head[i]=NULL;

    cout<<"\n Enter Number Of Edges: ";
    cin>>edges;

    for(i=0;i<edges;i++)
    {
        cout<<"\n Enter Starting Vertex: ";
        cin>>i;

        cout<<"\n Enter Ending Vertex: ";
        cin>>v;

        nd=(struct node *)malloc(sizeof(struct node));

        nd->vertex=v;
        nd->next=NULL;

        if(head[i]==NULL)
            head[i]=nd;
        else
        {
            temp=head[i];

            while(temp->next!=NULL)
                temp=temp->next;

            temp->next=nd;
        }

        nd=(struct node *)malloc(sizeof(struct node));

        nd->vertex=i;
        nd->next=NULL;

        if(head[v]==NULL)
            head[v]=nd;
        else
        {
            temp=head[v];

            while(temp->next!=NULL)
                temp=temp->next;

            temp->next=nd;
        }
    }

    cout<<"\n Graph Created Successfully";
}

void display()
{
    struct node *temp;
    int i;

    cout<<"\n Adjacency List Is:\n";

    for(i=0;i<n;i++)
    {
        cout<<"\n "<<i<<" -> ";

        temp=head[i];

        while(temp!=NULL)
        {
            cout<<temp->vertex<<" -> ";
            temp=temp->next;
        }

        cout<<"NULL";
    }
}

void BFS()
{
    int queue[MAX];
    int front=0,rear=0;
    int start,v;
    struct node *temp;

    for(int i=0;i<n;i++)
        visited[i]=0;

    cout<<"\n Enter Starting Vertex: ";
    cin>>start;

    if(start<0 || start>=n)
    {
        cout<<"\n Invalid Vertex";
        return;
    }

    visited[start]=1;
    queue[rear++]=start;

    cout<<"\n BFS Traversal: ";

    while(front<rear)
    {
        v=queue[front++];

        cout<<v<<"\t";

        temp=head[v];

        while(temp!=NULL)
        {
            if(visited[temp->vertex]==0)
            {
                visited[temp->vertex]=1;
                queue[rear++]=temp->vertex;
            }

            temp=temp->next;
        }
    }
}

void DFS(int v)
{
    struct node *temp;

    visited[v]=1;

    cout<<v<<"\t";

    temp=head[v];

    while(temp!=NULL)
    {
        if(visited[temp->vertex]==0)
            DFS(temp->vertex);

        temp=temp->next;
    }
}

void main()
{
    int ch,i,start;

    clrscr();

    while(1)
    {
	cout<<"\n1. Create Graph";
	cout<<"\n2. Display Adjacency List";
	cout<<"\n3. BFS";
	cout<<"\n4. DFS";
	cout<<"\n5. Exit";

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
		BFS();
		break;

	    case 4:
		for(i=0;i<n;i++)
		    visited[i]=0;

		cout<<"\n Enter Starting Vertex: ";
		cin>>start;

		if(start<0 || start>=n)
		    cout<<"\n Invalid Vertex";
		else
		{
		    cout<<"\n DFS Traversal: ";
		    DFS(start);
		}
		break;

	    case 5:
		exit(0);

	    default:
		cout<<"\n Invalid Choice";
	}
    }

    getch();
}
