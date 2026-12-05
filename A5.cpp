#include<iostream>
using namespace std;

// 1. Develop a menu driven program for the following operations on a Singly Linked  List

struct node
{
    int data;
    node* next;
};

node* head=NULL;

void insertBegin(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=head;
    head=newnode;
}

void insertEnd(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
        return;
    }

    node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
}

void insertBefore(int key,int x)
{
    if(head==NULL)
    {
        cout<<"List is empty\n";
        return;
    }

    if(head->data==key)
    {
        insertBegin(x);
        return;
    }

    node* temp=head;
    while(temp->next!=NULL && temp->next->data!=key)
        temp=temp->next;

    if(temp->next==NULL)
    {
        cout<<"Node not found\n";
        return;
    }

    node* newnode=new node;
    newnode->data=x;
    newnode->next=temp->next;
    temp->next=newnode;
}

void insertAfter(int key,int x)
{
    node* temp=head;

    while(temp!=NULL && temp->data!=key)
        temp=temp->next;

    if(temp==NULL)
    {
        cout<<"Node not found\n";
        return;
    }

    node* newnode=new node;
    newnode->data=x;
    newnode->next=temp->next;
    temp->next=newnode;
}

void deleteBegin()
{
    if(head==NULL)
    {
        cout<<"List is empty\n";
        return;
    }

    node* temp=head;
    head=head->next;
    delete temp;
}

void deleteEnd()
{
    if(head==NULL)
    {
        cout<<"List is empty\n";
        return;
    }

    if(head->next==NULL)
    {
        delete head;
        head=NULL;
        return;
    }

    node* temp=head;
    while(temp->next->next!=NULL)
        temp=temp->next;

    delete temp->next;
    temp->next=NULL;
}

void deleteSpecific(int key)
{
    if(head==NULL)
    {
        cout<<"List is empty\n";
        return;
    }

    if(head->data==key)
    {
        deleteBegin();
        return;
    }

    node* temp=head;
    while(temp->next!=NULL && temp->next->data!=key)
        temp=temp->next;

    if(temp->next==NULL)
    {
        cout<<"Node not found\n";
        return;
    }

    node* del=temp->next;
    temp->next=del->next;
    delete del;
}

void search(int key)
{
    node* temp=head;
    int pos=1;

    while(temp!=NULL)
    {
        if(temp->data==key)
        {
            cout<<"Position: "<<pos<<endl;
            return;
        }

        temp=temp->next;
        pos++;
    }

    cout<<"Node not found\n";
}

void display()
{
    if(head==NULL)
    {
        cout<<"List is empty\n";
        return;
    }

    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL\n";
}

int main()
{
    int ch,x,key;

    do
    {
        cout<<"\n1.Insert at Beginning";
        cout<<"\n2.Insert at End";
        cout<<"\n3.Insert Before";
        cout<<"\n4.Insert After";
        cout<<"\n5.Delete from Beginning";
        cout<<"\n6.Delete from End";
        cout<<"\n7.Delete Specific Node";
        cout<<"\n8.Search Node";
        cout<<"\n9.Display";
        cout<<"\n10.Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                cout<<"Enter value: ";
                cin>>x;
                insertBegin(x);
                break;

            case 2:
                cout<<"Enter value: ";
                cin>>x;
                insertEnd(x);
                break;

            case 3:
                cout<<"Enter key and new value: ";
                cin>>key>>x;
                insertBefore(key,x);
                break;

            case 4:
                cout<<"Enter key and new value: ";
                cin>>key>>x;
                insertAfter(key,x);
                break;

            case 5:
                deleteBegin();
                break;

            case 6:
                deleteEnd();
                break;

            case 7:
                cout<<"Enter value to delete: ";
                cin>>key;
                deleteSpecific(key);
                break;

            case 8:
                cout<<"Enter value to search: ";
                cin>>key;
                search(key);
                break;

            case 9:
                display();
                break;

            case 10:
                break;

            default:
                cout<<"Invalid choice\n";
        }
    }while(ch!=10);

    return 0;
}

// 2. Write a program to count the number of occurrences of a given key in a singly linked  
// list and then delete all the occurrences. 
// Input: Linked List : 1->2->1->2->1->3->1 , key: 1  
// Output: Count: 4 , Updated Linked List: 2->2->3. 

struct node
{
    int data;
    node* next;
};

node* head=NULL;

void insertEnd(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
        return;
    }

    node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
}

int deleteOccurrences(int key)
{
    int count=0;

    while(head!=NULL && head->data==key)
    {
        node* temp=head;
        head=head->next;
        delete temp;
        count++;
    }

    node* temp=head;

    while(temp!=NULL && temp->next!=NULL)
    {
        if(temp->next->data==key)
        {
            node* del=temp->next;
            temp->next=del->next;
            delete del;
            count++;
        }
        else
        {
            temp=temp->next;
        }
    }

    return count;
}

void display()
{
    node* temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL";
}

int main()
{
    insertEnd(1);
    insertEnd(2);
    insertEnd(1);
    insertEnd(2);
    insertEnd(1);
    insertEnd(3);
    insertEnd(1);

    int key=1;
    int count=deleteOccurrences(key);

    cout<<"Count: "<<count<<endl;
    cout<<"Updated Linked List: ";
    display();

    return 0;
}

// 3. Write a program to find the middle of a linked list. 
// Input: 1->2->3->4->5 
// Output: 3 

struct node
{
    int data;
    node* next;
};

node* head=NULL;

void insertEnd(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
        return;
    }

    node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
}

int findMiddle()
{
    node* slow=head;
    node* fast=head;

    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
    }

    return slow->data;
}

int main()
{
    insertEnd(1);
    insertEnd(2);
    insertEnd(3);
    insertEnd(4);
    insertEnd(5);

    cout<<"Middle: "<<findMiddle();

    return 0;
}

// 4. Write a program to reverse a linked list. 
// Input: 1->2->3->4->NULL  
// Output: 4->3->2->1->NULL 

struct node
{
    int data;
    node* next;
};

node* head=NULL;

void insertEnd(int x)
{
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
        return;
    }

    node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
}

void reverse()
{
    node* prev=NULL;
    node* curr=head;
    node* next=NULL;

    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    head=prev;
}

void display()
{
    node* temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }

    cout<<"NULL";
}

int main()
{
    insertEnd(1);
    insertEnd(2);
    insertEnd(3);
    insertEnd(4);

    reverse();

    display();

    return 0;
}