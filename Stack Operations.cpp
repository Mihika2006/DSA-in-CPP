#include<iostream>
using namespace std;
int stack[100] , n=100 , top=-1;
void push(int val){
    if(top==n){
        cout<<"Stack overflow";
    }
    else {
        top++;
        stack[top]=val;
    }
}
void pop()
{   if (top==-1){
        cout<<"Stack Underflow";
    }
    else {
        int pop_ele;
        pop_ele=stack[top];
        top--;
        cout<<"Popped element is :"<<pop_ele<<endl;
    }
}
void display()
{   if (top==-1){
        cout<<"Stack is empty";
    }
    else
    {
        for(int i=top ; i>=0 ; i--){
            cout<<stack[i]<<" ";
        }
    }

}
int main()
{
    int ch , val;
    cout<<"1.Push in stack"<<endl;
    cout<<"2.Pop from stack"<<endl;
    cout<<"3.Display stack"<<endl;
    cout<<"4.Exit"<<endl;

    do
    {   cout<<endl<<"Enter choice : ";
        cin>>ch;

        switch(ch)
        {
        case 1:
            cout<<"Enter element to be pushed : ";
            cin>>val;
            push(val);
            break;
        case 2 :
            pop();
            break;
        case 3 :
            display();
            break;
        case 4 :
            cout<<"Exiting from stack"<<endl;
            break;
        default :
            cout<<"Invalid Choice";
        }
    }
    while (ch!=4);
}
