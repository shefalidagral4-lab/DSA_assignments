
#include<iostream>
using namespace std;

// 1. Develop a menu driven program for the following operations of on a Circular as well as a Doubly Linked List.
//  (a) Insertion anywhere in the linked list (As a first node, as a last node, and after/before a specific node).
//  (b) Deletion of a specific node, say 'Delete Node 60'. That mean the node to be deleted may appear as a head node,
//  last node or a node in between.
//  (c) Search for a node.

struct node{
    int data;
    node* next;
};

node* head=NULL;

void insertFirst(int x){
    node* temp=new node;
    temp->data=x;

    if(head==NULL){
        head=temp;
        temp->next=head;
        return;
    }

    node* p=head;
    while(p->next!=head){
        p=p->next;
    }

    temp->next=head;
    p->next=temp;
    head=temp;
}

void insertLast(int x){
    node* temp=new node;
    temp->data=x;

    if(head==NULL){
        head=temp;
        temp->next=head;
        return;
    }

    node* p=head;
    while(p->next!=head){
        p=p->next;
    }

    p->next=temp;
    temp->next=head;
}

void insertAfter(int key,int x){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    do{
        if(p->data==key){
            node* temp=new node;
            temp->data=x;
            temp->next=p->next;
            p->next=temp;
            cout<<"Node inserted\n";
            return;
        }
        p=p->next;
    }while(p!=head);

    cout<<"Node not found\n";
}

void insertBefore(int key,int x){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    if(head->data==key){
        insertFirst(x);
        return;
    }

    node* p=head;

    while(p->next!=head){
        if(p->next->data==key){
            node* temp=new node;
            temp->data=x;
            temp->next=p->next;
            p->next=temp;
            cout<<"Node inserted\n";
            return;
        }
        p=p->next;
    }

    cout<<"Node not found\n";
}

void deleteNode(int key){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;
    node* prev=NULL;

    do{
        if(p->data==key){
            if(p==head){
                if(head->next==head){
                    head=NULL;
                }
                else{
                    node* last=head;
                    while(last->next!=head){
                        last=last->next;
                    }
                    head=head->next;
                    last->next=head;
                }
            }
            else{
                prev->next=p->next;
            }

            delete p;
            cout<<"Node deleted\n";
            return;
        }

        prev=p;
        p=p->next;

    }while(p!=head);

    cout<<"Node not found\n";
}

void search(int key){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;
    int pos=1;

    do{
        if(p->data==key){
            cout<<"Node found at position "<<pos<<endl;
            return;
        }
        p=p->next;
        pos++;
    }while(p!=head);

    cout<<"Node not found\n";
}

void display(){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    do{
        cout<<p->data<<" ";
        p=p->next;
    }while(p!=head);

    cout<<head->data<<endl;
}

int main(){
    int ch,x,key;

    do{
        cout<<"\n1.Insert First";
        cout<<"\n2.Insert Last";
        cout<<"\n3.Insert After";
        cout<<"\n4.Insert Before";
        cout<<"\n5.Delete Node";
        cout<<"\n6.Search";
        cout<<"\n7.Display";
        cout<<"\n8.Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch){
            case 1:
                cout<<"Enter value: ";
                cin>>x;
                insertFirst(x);
                break;

            case 2:
                cout<<"Enter value: ";
                cin>>x;
                insertLast(x);
                break;

            case 3:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertAfter(key,x);
                break;

            case 4:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertBefore(key,x);
                break;

            case 5:
                cout<<"Enter value to delete: ";
                cin>>key;
                deleteNode(key);
                break;

            case 6:
                cout<<"Enter value to search: ";
                cin>>key;
                search(key);
                break;

            case 7:
                display();
                break;

            case 8:
                cout<<"Exiting";
                break;

            default:
                cout<<"Invalid choice\n";
        }

    }while(ch!=8);

    return 0;
}

// 2. Display all the node values in a circular linked list, repeating value of head node at the end too.  Input: 20 → 100 → 40 → 80 → 60,
//   Output:  20 100 40 80 60 20. 

struct node{
    int data;
    node* prev;
    node* next;
};

node* head=NULL;

void insertFirst(int x){
    node* temp=new node;
    temp->data=x;
    temp->prev=NULL;
    temp->next=head;

    if(head!=NULL){
        head->prev=temp;
    }

    head=temp;
}

void insertLast(int x){
    node* temp=new node;
    temp->data=x;
    temp->next=NULL;

    if(head==NULL){
        temp->prev=NULL;
        head=temp;
        return;
    }

    node* p=head;

    while(p->next!=NULL){
        p=p->next;
    }

    p->next=temp;
    temp->prev=p;
}

void insertAfter(int key,int x){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    node* temp=new node;
    temp->data=x;
    temp->prev=p;
    temp->next=p->next;

    if(p->next!=NULL){
        p->next->prev=temp;
    }

    p->next=temp;
    cout<<"Node inserted\n";
}

void insertBefore(int key,int x){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    if(p==head){
        insertFirst(x);
        return;
    }

    node* temp=new node;
    temp->data=x;
    temp->next=p;
    temp->prev=p->prev;

    p->prev->next=temp;
    p->prev=temp;

    cout<<"Node inserted\n";
}

void deleteNode(int key){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    if(p==head){
        head=head->next;

        if(head!=NULL){
            head->prev=NULL;
        }
    }
    else{
        p->prev->next=p->next;

        if(p->next!=NULL){
            p->next->prev=p->prev;
        }
    }

    delete p;
    cout<<"Node deleted\n";
}

void search(int key){
    node* p=head;
    int pos=1;

    while(p!=NULL){
        if(p->data==key){
            cout<<"Node found at position "<<pos<<endl;
            return;
        }

        p=p->next;
        pos++;
    }

    cout<<"Node not found\n";
}

void display(){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    while(p!=NULL){
        cout<<p->data<<" ";
        p=p->next;
    }

    cout<<endl;
}

int main(){
    int ch,x,key;

    do{
        cout<<"\n1.Insert First";
        cout<<"\n2.Insert Last";
        cout<<"\n3.Insert After";
        cout<<"\n4.Insert Before";
        cout<<"\n5.Delete Node";
        cout<<"\n6.Search";
        cout<<"\n7.Display";
        cout<<"\n8.Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch){
            case 1:
                cout<<"Enter value: ";
                cin>>x;
                insertFirst(x);
                break;

            case 2:
                cout<<"Enter value: ";
                cin>>x;
                insertLast(x);
                break;

            case 3:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertAfter(key,x);
                break;

            case 4:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertBefore(key,x);
                break;

            case 5:
                cout<<"Enter value to delete: ";
                cin>>key;
                deleteNode(key);
                break;

            case 6:
                cout<<"Enter value to search: ";
                cin>>key;
                search(key);
                break;

            case 7:
                display();
                break;

            case 8:
                cout<<"Exiting";
                break;

            default:
                cout<<"Invalid choice\n";
        }

    }while(ch!=8);

    return 0;
}

// 3. Write a program to find size of
//  i. Doubly Linked List.  ii. Circular Linked List. 

struct node{
    int data;
    node* prev;
    node* next;
};

int size(node* head){
    int count=0;
    node* p=head;

    while(p!=NULL){
        count++;
        p=p->next;
    }

    return count;
}

int main(){
    node* head=NULL;
    node* temp=NULL;
    node* last=NULL;

    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter value: ";
        cin>>x;

        temp=new node;
        temp->data=x;
        temp->next=NULL;
        temp->prev=last;

        if(head==NULL){
            head=temp;
        }
        else{
            last->next=temp;
        }

        last=temp;
    }

    cout<<"Size of Doubly Linked List: "<<size(head);

    return 0;
}

// 4. Write a program to check if a doubly linked list of characters is palindrome or not.
struct node{
    char data;
    node* prev;
    node* next;
};

int main(){
    node* head=NULL;
    node* last=NULL;
    node* temp=NULL;

    string s;

    cout<<"Enter a string: ";
    cin>>s;

    for(int i=0;i<s.length();i++){
        temp=new node;
        temp->data=s[i];
        temp->next=NULL;
        temp->prev=last;

        if(head==NULL){
            head=temp;
        }
        else{
            last->next=temp;
        }

        last=temp;
    }

    node* left=head;
    node* right=last;

    int flag=1;

    while(left!=NULL && right!=NULL && left!=right && left->prev!=right){
        if(left->data!=right->data){
            flag=0;
            break;
        }

        left=left->next;
        right=right->prev;
    }

    if(flag==1){
        cout<<"Palindrome";
    }
    else{
        cout<<"Not Palindrome";
    }

    return 0;
}

// 5. Write a program to check if a linked list is Circular Linked List or not. 

struct node{
    int data;
    node* next;
};

int isCircular(node* head){
    if(head==NULL){
        return 0;
    }

    node* slow=head;
    node* fast=head;

    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast){
            node* p=head;

            while(p!=slow){
                p=p->next;
                slow=slow->next;
            }

            if(p==head){
                return 1;
            }

            return 0;
        }
    }

    return 0;
}

int main(){
    node* head=NULL;
    node* last=NULL;
    node* temp=NULL;

    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter value: ";
        cin>>x;

        temp=new node;
        temp->data=x;
        temp->next=NULL;

        if(head==NULL){
            head=temp;
        }
        else{
            last->next=temp;
        }

        last=temp;
    }

    int ch;

    cout<<"Make list circular? (1 for Yes, 0 for No): ";
    cin>>ch;

    if(ch==1 && last!=NULL){
        last->next=head;
    }

    if(isCircular(head)){
        cout<<"Circular Linked List";
    }
    else{
        cout<<"Not a Circular Linked List";
    }

    return 0;
}
