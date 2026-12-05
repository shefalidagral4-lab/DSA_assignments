
#include<bits/stdc++.h>
using namespace std;
// Q1. Write a program using functions for binary tree traversals:
// Pre-order, In-order and Post-order using recursion.

struct node
{
    int data;
    node* left;
    node* right;
};

node* createNode(int x)
{
    node* newNode=new node;
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

node* createTree()
{
    int x;
    cout<<"Enter data (-1 for no node):";
    cin>>x;

    if(x==-1)
        return NULL;

    node* root=createNode(x);

    cout<<"Enter left child of "<<x<<endl;
    root->left=createTree();

    cout<<"Enter right child of "<<x<<endl;
    root->right=createTree();

    return root;
}

void preorder(node* root)
{
    if(root==NULL)
        return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node* root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(node* root)
{
    if(root==NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

int main()
{
    node* root=NULL;

    root=createTree();

    cout<<"\nPreorder Traversal: ";
    preorder(root);

    cout<<"\nInorder Traversal: ";
    inorder(root);

    cout<<"\nPostorder Traversal: ";
    postorder(root);

    return 0;
}


// Q2. Implement BST functions:
// (a) Search (Recursive and Non-Recursive)
// (b) Maximum element
// (c) Minimum element
// (d) In-order successor
// (e) In-order predecessor

struct node
{
    int data;
    node* left;
    node* right;
};

node* createNode(int x)
{
    node* newNode=new node;
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

node* insert(node* root,int x)
{
    if(root==NULL)
        return createNode(x);

    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);

    return root;
}

// Recursive Search
node* searchRecursive(node* root,int key)
{
    if(root==NULL || root->data==key)
        return root;

    if(key<root->data)
        return searchRecursive(root->left,key);

    return searchRecursive(root->right,key);
}

// Non-Recursive Search
node* searchIterative(node* root,int key)
{
    while(root!=NULL)
    {
        if(root->data==key)
            return root;

        if(key<root->data)
            root=root->left;
        else
            root=root->right;
    }

    return NULL;
}

// Minimum Element
node* findMin(node* root)
{
    if(root==NULL)
        return NULL;

    while(root->left!=NULL)
        root=root->left;

    return root;
}

node* findMax(node* root)
{
    if(root==NULL)
        return NULL;

    while(root->right!=NULL)
        root=root->right;

    return root;
}

// In-order Successor
node* successor(node* root,int key)
{
    node* current=searchRecursive(root,key);

    if(current==NULL)
        return NULL;
   
    if(current->right!=NULL)
        return findMin(current->right);

    node* succ=NULL;

    while(root!=NULL)
    {
        if(key<root->data)
        {
            succ=root;
            root=root->left;
        }
        else if(key>root->data)
            root=root->right;
        else
            break;
    }

    return succ;
}

// In-order Predecessor
node* predecessor(node* root,int key)
{
    node* current=searchRecursive(root,key);

    if(current==NULL)
        return NULL;

    if(current->left!=NULL)
        return findMax(current->left);

    node* pred=NULL;

    while(root!=NULL)
    {
        if(key>root->data)
        {
            pred=root;
            root=root->right;
        }
        else if(key<root->data)
            root=root->left;
        else
            break;
    }

    return pred;
}

int main()
{
    node* root=NULL;
    int n,x,key;

    cout<<"Enter number of nodes:";
    cin>>n;

    cout<<"Enter elements:";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root=insert(root,x);
    }

    cout<<"Enter element to search:";
    cin>>key;

    if(searchRecursive(root,key)!=NULL)
        cout<<"Recursive Search: Found\n";
    else
        cout<<"Recursive Search: Not Found\n";

    if(searchIterative(root,key)!=NULL)
        cout<<"Non-Recursive Search: Found\n";
    else
        cout<<"Non-Recursive Search: Not Found\n";

    node* mn=findMin(root);
    node* mx=findMax(root);

    if(mn!=NULL)
        cout<<"Minimum Element: "<<mn->data<<endl;

    if(mx!=NULL)
        cout<<"Maximum Element: "<<mx->data<<endl;

    node* succ=successor(root,key);
    node* pred=predecessor(root,key);

    if(succ!=NULL)
        cout<<"Inorder Successor: "<<succ->data<<endl;
    else
        cout<<"No Inorder Successor\n";

    if(pred!=NULL)
        cout<<"Inorder Predecessor: "<<pred->data<<endl;
    else
        cout<<"No Inorder Predecessor\n";

    return 0;
}


// Q3. Write a program for BST with functions:
// (a) Insert an element (no duplicates)
// (b) Delete an existing element
// (c) Maximum depth of BST
// (d) Minimum depth of BST

struct node
{
    int data;
    node* left;
    node* right;
};

node* createNode(int x)
{
    node* newNode=new node;
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

node* insert(node* root,int x)
{
    if(root==NULL)
        return createNode(x);

    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);

    return root;
}

node* findMin(node* root)
{
    while(root!=NULL && root->left!=NULL)
        root=root->left;

    return root;
}

node* deleteNode(node* root,int key)
{
    if(root==NULL)
        return NULL;

    if(key<root->data)
        root->left=deleteNode(root->left,key);

    else if(key>root->data)
        root->right=deleteNode(root->right,key);

    else
    {
        // No left child
        if(root->left==NULL)
        {
            node* temp=root->right;
            delete root;
            return temp;
        }

        // No right child
        if(root->right==NULL)
        {
            node* temp=root->left;
            delete root;
            return temp;
        }

        // Two children
        node* temp=findMin(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }

    return root;
}
int maxDepth(node* root)
{
    if(root==NULL)
        return 0;

    int left=maxDepth(root->left);
    int right=maxDepth(root->right);

    return 1+max(left,right);
}
int minDepth(node* root)
{
    if(root==NULL)
        return 0;

    if(root->left==NULL)
        return 1+minDepth(root->right);

    if(root->right==NULL)
        return 1+minDepth(root->left);

    int left=minDepth(root->left);
    int right=minDepth(root->right);

    return 1+min(left,right);
}

void inorder(node* root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    node* root=NULL;
    int choice,x;

    do
    {
        cout<<"\n\n1.Insert";
        cout<<"\n2.Delete";
        cout<<"\n3.Maximum Depth";
        cout<<"\n4.Minimum Depth";
        cout<<"\n5.Display";
        cout<<"\n6.Exit";
        cout<<"\nEnter choice:";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter element:";
                cin>>x;
                root=insert(root,x);
                break;

            case 2:
                cout<<"Enter element to delete:";
                cin>>x;
                if(root==NULL)
                    cout<<"Tree is empty";
                else
                    root=deleteNode(root,x);
                break;

            case 3:
                cout<<"Maximum Depth: "<<maxDepth(root);
                break;

            case 4:
                cout<<"Minimum Depth: "<<minDepth(root);
                break;

            case 5:
                cout<<"Inorder Traversal: ";
                inorder(root);
                break;

            case 6:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid Choice";
        }

    }while(choice!=6);

    return 0;
}


// Q4. Write a program to determine whether
// a given binary tree is a BST or not.

struct node
{
    int data;
    node* left;
    node* right;
};

node* createNode(int x)
{
    node* newNode=new node;
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

// Create Binary Tree
node* createTree()
{
    int x;

    cout<<"Enter data (-1 for no node):";
    cin>>x;

    if(x==-1)
        return NULL;

    node* root=createNode(x);

    cout<<"Enter left child of "<<x<<endl;
    root->left=createTree();

    cout<<"Enter right child of "<<x<<endl;
    root->right=createTree();

    return root;
}

// Check BST
bool isBST(node* root,long long mn,long long mx)
{
    if(root==NULL)
        return true;

    if(root->data<=mn || root->data>=mx)
        return false;

    return isBST(root->left,mn,root->data) &&
           isBST(root->right,root->data,mx);
}

int main()
{
    node* root=NULL;

    root=createTree();

    if(isBST(root,LLONG_MIN,LLONG_MAX))
        cout<<"Given Binary Tree is a BST";
    else
        cout<<"Given Binary Tree is not a BST";

    return 0;
}

// Q5. Implement Heap Sort in Increasing and Decreasing Order.
// Heapify
void heapify(int arr[],int n,int i,bool maxHeap)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(maxHeap)
    {
        if(left<n && arr[left]>arr[largest])
            largest=left;

        if(right<n && arr[right]>arr[largest])
            largest=right;
    }
    else
    {
        if(left<n && arr[left]<arr[largest])
            largest=left;

        if(right<n && arr[right]<arr[largest])
            largest=right;
    }

    if(largest!=i)
    {
        swap(arr[i],arr[largest]);
        heapify(arr,n,largest,maxHeap);
    }
}

// Heap Sort
void heapSort(int arr[],int n,bool increasing)
{
    // Build Heap
    for(int i=n/2-1;i>=0;i--)
        heapify(arr,n,i,increasing);

    // Extract elements
    for(int i=n-1;i>0;i--)
    {
        swap(arr[0],arr[i]);
        heapify(arr,i,0,increasing);
    }
}

// Display
void display(int arr[],int n)
{
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";

    cout<<endl;
}

int main()
{
    int n;

    cout<<"Enter number of elements:";
    cin>>n;

    int arr[n],a[n];

    cout<<"Enter elements:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        a[i]=arr[i];
    }

    // Increasing Order
    heapSort(arr,n,true);

    cout<<"Increasing Order: ";
    display(arr,n);

    // Decreasing Order
    heapSort(a,n,false);

    cout<<"Decreasing Order: ";
    display(a,n);

    return 0;
}


// Q6. Implement Priority Queue using Heaps.

class PriorityQueue
{
    vector<int> heap;

public:

    // Insert Element
    void insert(int x)
    {
        heap.push_back(x);

        int i=heap.size()-1;

        while(i>0)
        {
            int parent=(i-1)/2;

            if(heap[parent]<heap[i])
            {
                swap(heap[parent],heap[i]);
                i=parent;
            }
            else
                break;
        }
    }

    // Delete Highest Priority Element
    void deleteElement()
    {
        if(heap.empty())
        {
            cout<<"Priority Queue is Empty";
            return;
        }

        cout<<"Deleted Element: "<<heap[0]<<endl;

        heap[0]=heap.back();
        heap.pop_back();

        int i=0;
        int n=heap.size();

        while(true)
        {
            int largest=i;
            int left=2*i+1;
            int right=2*i+2;

            if(left<n && heap[left]>heap[largest])
                largest=left;

            if(right<n && heap[right]>heap[largest])
                largest=right;

            if(largest!=i)
            {
                swap(heap[i],heap[largest]);
                i=largest;
            }
            else
                break;
        }
    }

    // Peek
    void peek()
    {
        if(heap.empty())
            cout<<"Priority Queue is Empty";
        else
            cout<<"Highest Priority Element: "<<heap[0];
    }

    // Display
    void display()
    {
        if(heap.empty())
        {
            cout<<"Priority Queue is Empty";
            return;
        }

        cout<<"Priority Queue: ";

        for(int x:heap)
            cout<<x<<" ";

        cout<<endl;
    }
};

int main()
{
    PriorityQueue pq;
    int choice,x;

    do
    {
        cout<<"\n\n1.Insert";
        cout<<"\n2.Delete";
        cout<<"\n3.Peek";
        cout<<"\n4.Display";
        cout<<"\n5.Exit";
        cout<<"\nEnter choice:";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter element:";
                cin>>x;
                pq.insert(x);
                break;

            case 2:
                pq.deleteElement();
                break;

            case 3:
                pq.peek();
                break;

            case 4:
                pq.display();
                break;

            case 5:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid Choice";
        }

    }while(choice!=5);

    return 0;
}
