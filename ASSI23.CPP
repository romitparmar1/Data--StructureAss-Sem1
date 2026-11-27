#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

#define MAX 20

int block[MAX];
int process[MAX];
int allocation[MAX];

int nb,np;

void allocation1()
{
    int i,j,best;

    cout<<"\n Enter Number Of Memory Blocks: ";
    cin>>nb;

    cout<<"\n Enter Size Of Each Block:\n";

    for(i=0;i<nb;i++)
    {
        cout<<"\n Block "<<i+1<<": ";
        cin>>block[i];
    }

    cout<<"\n Enter Number Of Processes: ";
    cin>>np;

    cout<<"\n Enter Size Of Each Process:\n";

    for(i=0;i<np;i++)
    {
        cout<<"\n Process "<<i+1<<": ";
        cin>>process[i];

        allocation[i]=-1;
    }

    for(i=0;i<np;i++)
    {
        best=-1;

        for(j=0;j<nb;j++)
        {
            if(block[j]>=process[i])
            {
                if(best==-1 || block[j]<block[best])
                    best=j;
            }
        }

        if(best!=-1)
        {
            allocation[i]=best;

            block[best]=block[best]-process[i];

            cout<<"\n Process "<<i+1
                <<" Allocated To Block "<<best+1;
        }
        else
        {
            cout<<"\n Process "<<i+1
                <<" Not Allocated";
        }
    }
}

void deallocate()
{
    int p,b;

    cout<<"\n Enter Process Number To Deallocate: ";
    cin>>p;

    if(p<1 || p>np)
    {
        cout<<"\n Invalid Process Number";
        return;
    }

    if(allocation[p-1]==-1)
    {
        cout<<"\n Process Is Not Allocated";
        return;
    }

    b=allocation[p-1];

    block[b]=block[b]+process[p-1];

    allocation[p-1]=-1;

    cout<<"\n Process Deallocated Successfully";
}

void display()
{
    int i;

    cout<<"\n\n Memory Block Status:\n";

    for(i=0;i<nb;i++)
    {
        cout<<"\n Block "<<i+1
            <<" : "<<block[i];
    }

    cout<<"\n\n Process Allocation Status:\n";

    for(i=0;i<np;i++)
    {
        cout<<"\n Process "<<i+1<<" : ";

        if(allocation[i]==-1)
            cout<<"Not Allocated";
        else
            cout<<"Block "<<allocation[i]+1;
    }
}

void main()
{
    int ch;

    clrscr();

    nb=0;
    np=0;

    while(1)
    {
        cout<<"\n\n===== BEST FIT MENU =====";

        cout<<"\n1. Allocation";
        cout<<"\n2. Deallocate";
        cout<<"\n3. Display";
        cout<<"\n4. Exit";

        cout<<"\n\n Enter Your Choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                allocation1();
                break;

            case 2:
                deallocate();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                cout<<"\n Invalid Choice";
        }
    }

    getch();
}
