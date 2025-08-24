#include<bits/stdc++.h>
using namespace std;
//Task 1
int queue_[100];
int rear =-1 , front =-1;
void insert_ele(int element)
{
    if (rear==99)
    {
        cout<<"Overflow \n";
        return;
    }
    else if (front==-1 && rear==-1)
    {
        front=0;
        rear=0;
    }
    else
    {
        rear++;
    }
    queue_[rear]=element;
    cout<<"Element Inserted\n";
}
void delete_ele()
{
    if (front==-1 && rear==-1)
    {
        cout<<"Underflow \n";
        return;
    }
    int deleted_ele=queue_[front];
    cout<<"Deleted element - "<<deleted_ele<<endl;
    if (front==rear)
    {
        front=-1;
        rear=-1;
    }
    else
    {
        front++;
    }
}
void display_queue()
{
    if (front==-1 && rear==-1)
    {
        cout<<"Queue is empty\n";
        return;
    }
    for (int i=front ; i<=rear ; i++)
    {
        cout<<queue_[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int ch;
    do
    {
        cout<<endl<<"1.Insert an element"<<endl<<"2.Delete an element"<<endl<<"3.Display the queue"<<endl<<"4.Exit"<<endl<<"Enter a choice : ";
        cin>>ch;

        switch (ch)
        {
            case 1 :
                int ele;
                cout<<"Enter element to be inserted : ";
                cin>>ele;
                insert_ele(ele);
                break;
            case 2 :
                delete_ele();
                break;
            case 3 :
                display_queue();
                break;
            case 4 :
                cout<<"Exiting from queue...\n";
                break;
            default :
                cout<<"Invalid Choice...\n";
        }
   }
    while(ch!=4);
}
//Task 2
int q[100];
int front=-1 , rear=-1;
int max_length=100;

void enqueue (int element)
{
    if (front==-1 && rear==-1)
    {
        front=0;
        rear=0;
    }
    q[rear]=element;
    rear++;
}
void dequeue()
{
    cout<<q[front]<<endl;
    front++;
    if (front==rear) // queue is empty now
    {
        front=-1;
        rear=-1;
    }
}
int isEmpty()
{
    if (front == -1 || front == rear)
        return 1;
    else
        return 0;
}
int isFull()
{
    if (rear == max_length)
        return 1;
    else
        return 0;
}
void check_front()
{
    if (isEmpty())
    {
        cout<<"Queue is empty."<<endl;
    }
    else
    {
        cout<<"Front element is- "<<q[front]<<endl;
    }

}
void check_rear()
{
    if (isEmpty())
    {
        cout<<"Queue is empty."<<endl;
    }
    else
    {
        cout<<"Rear element is- "<<q[rear- 1]<<endl;
    }

}
void check_size()
{
    if (isEmpty())
    {
        cout<<"Queue is empty."<<endl;
    }
    else
    {
        cout<<"Size of queue- "<<rear - front<<endl;
    }
}
int main()
{
    int ch;
    do
    {
        cout<<endl<<"1.Enqueue"<<endl<<"2.Dequeue"<<endl<<"3.Check element at front"<<endl<<"4.Check element at rear"<<endl<<"5.Check if queue is empty"<<endl<<"6.Check if queue is full"<<endl<<"7. Check size of queue"<<endl<<"8.Exit"<<endl<<"Enter your choice : ";
        cin>>ch;

        switch (ch)
        {
            case 1 :
                if (isFull())
                {
                    cout<<"Overflow"<<endl;
                }
                else
                {
                int ele;
                cout<<"Enter element to be inserted : ";
                cin>>ele;
                enqueue(ele);
                cout<<"Element inserted\n";
                }
                break;
            case 2 :
                if (isEmpty())
                {
                    cout<<"Underflow"<<endl;
                }
                else
                {
                    dequeue();
                }
                break;
            case 3 :
                check_front();
                break;
            case 4 :
                check_rear();
                break;
            case 5 :
                if (isEmpty())
                    cout<<"Queue is empty."<<endl;
                else
                    cout<<"Queue is not empty."<<endl;
                break;
            case 6 :
                if (isFull())
                    cout<<"Queue is full."<<endl;
                else
                    cout<<"Queue is not full."<<endl;
                break;
            case 7 :
                check_size();
                break;
            case 8 :
                cout<<"Exiting...\n";
            default :
                cout<<"Invalid Choice...\n";
        }
    }
     while(ch!=8);
}

