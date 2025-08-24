#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
};
Node* head = NULL;

void insertAtBeginning(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    cout<<"New node is inserted."<<endl;
}
void insertAtEnd(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node* temp = head;
        while (temp->next != NULL) //Traversing the list to link the last node to newNode
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Node inserted at end." << endl;
}
void insertAfter(int num , int value)
{
    Node* temp = head;
    while (temp->data != num && temp != NULL) //Traversing the list to search for num
    {
        temp = temp->next;
    }
    if (temp == NULL)
    {
        cout<<"Node not found\n";
    }
    else
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = temp->next;
        temp->next = newNode;
        cout<<"Node inserted after "<<num<<endl;
    }
}
void insertBefore(int num , int value)
{
    if (head == NULL) {
        cout<<"List is empty."<< endl;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL && temp->next->data != num) {
        temp = temp->next;
    }
    if (temp->next == NULL) {
        cout<<"Node not found."<< endl;
    } else {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = temp->next;
        temp->next = newNode;
        cout<<"Node inserted before "<<num<<endl;
    }
}
void displayList() {
    if (head == NULL) {
        cout<<"List is empty."<<endl;
        return;
    }
    Node* temp = head;
    cout<<"Linked List: ";
    while (temp != NULL) {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

int main()
{
    int choice , value , num;
    do
    {
        cout<<endl<<"1. Insert a new node at the beginning."<<endl;
        cout<<"2. Insert a new node at the end of the list."<<endl;
        cout<<"3. Insert a new node after a node that has value NUM."<<endl;
        cout<<"4. Insert a new node before a node that has value NUM."<<endl;
        cout<<"5. Display Linked List."<<endl<<"6. Exit"<<endl<<"Make a choice : ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter value you want to insert : ";
                cin>>value;
                insertAtBeginning(value);
                break;
            case 2:
                cout<<"Enter value you want to insert : ";
                cin>>value;
                insertAtEnd(value);
                break;
            case 3:
                cout<<"Enter the num after which you you want to insert the node  : ";
                cin>>num;
                cout<<"Enter value you want to insert : ";
                cin>>value;
                insertAfter(num,value);
                break;
            case 4:
                cout<<"Enter the num before which you you want to insert the node  : ";
                cin>>num;
                cout<<"Enter value you want to insert : ";
                cin>>value;
                insertBefore(num,value);
                break;
            case 5:
                displayList();
                break;
            case 6:
                cout<<"\nExiting..."<<endl;
                break;
            default:
                cout<<"Enter valid choice"<<endl;
        }
    }
    while(choice!=6);
}
