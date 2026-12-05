// Q1. Given an integer array, check if it contains any duplicates using hash set.
// Input: nums = [1, 2, 3, 1]
// Output: true

#include<iostream>
#include<unordered_set>
#include<unordered_map>
using namespace std;

int main()
{
    int nums[]={1,2,3,1};
    int n=4;

    unordered_set<int> s;

    for(int i=0;i<n;i++)
    {
        if(s.find(nums[i])!=s.end())
        {
            cout<<"true";
            return 0;
        }

        s.insert(nums[i]);
    }

    cout<<"false";

    return 0;
}

// Q2. Given two arrays, find the common elements using a hash set.
// Input: A = [1, 2, 3, 4]
// B = [3, 4, 5, 6]
// Output: 3, 4

int main()
{
    int A[]={1,2,3,4};
    int B[]={3,4,5,6};

    int n=4,m=4;

    unordered_set<int> s;

    for(int i=0;i<n;i++)
    {
        s.insert(A[i]);
    }

    cout<<"Common elements: ";

    for(int i=0;i<m;i++)
    {
        if(s.find(B[i])!=s.end())
        {
            cout<<B[i]<<" ";
            s.erase(B[i]);
        }
    }

    return 0;
}

// Q3. Count the frequency of each number in an array using a hash map.
// Input: nums = [2, 3, 2, 4, 3, 2]
// Output:
// 2 -> 3 times
// 3 -> 2 times
// 4 -> 1 time

int main()
{
    int nums[]={2,3,2,4,3,2};
    int n=6;

    unordered_map<int,int> mp;

    for(int i=0;i<n;i++)
    {
        mp[nums[i]]++;
    }

    for(auto x:mp)
    {
        cout<<x.first<<" -> "<<x.second<<" times"<<endl;
    }

    return 0;
}

// Q4. Find the first non-repeating element in an array using a hash map.
// Input: [4, 5, 1, 2, 0, 4]
// Output: 5

int main()
{
    int arr[]={4,5,1,2,0,4};
    int n=6;

    unordered_map<int,int> mp;

    for(int i=0;i<n;i++)
    {
        mp[arr[i]]++;
    }

    for(int i=0;i<n;i++)
    {
        if(mp[arr[i]]==1)
        {
            cout<<"First non-repeating element: "<<arr[i];
            return 0;
        }
    }

    cout<<"No non-repeating element found";

    return 0;
}

// Q5. Given a linked list, determine whether it contains a loop (cycle)
// using a hash set.
// Input: 1 -> 2 -> 3 -> 4 -> 2
// Output: true

class Node
{
public:
    int data;
    Node* next;

    Node(int val)
    {
        data=val;
        next=NULL;
    }
};

int main()
{
    Node* first=new Node(1);
    Node* second=new Node(2);
    Node* third=new Node(3);
    Node* fourth=new Node(4);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=second;

    unordered_set<Node*> s;

    Node* temp=first;

    while(temp!=NULL)
    {
        if(s.find(temp)!=s.end())
        {
            cout<<"true";
            return 0;
        }

        s.insert(temp);
        temp=temp->next;
    }

    cout<<"false";

    return 0;
}
// Q6. Given a binary tree (not a binary search tree), check whether
// the tree contains any duplicate node values using a hash set.
// Output: "Duplicates Found" or "No Duplicates"

class Node
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val)
    {
        data=val;
        left=NULL;
        right=NULL;
    }
};

void checkDuplicate(Node* root,unordered_set<int>& s,bool& found)
{
    if(root==NULL)
    {
        return;
    }

    if(s.find(root->data)!=s.end())
    {
        found=true;
        return;
    }

    s.insert(root->data);

    checkDuplicate(root->left,s,found);
    checkDuplicate(root->right,s,found);
}

int main()
{
    Node* root=new Node(10);
    root->left=new Node(20);
    root->right=new Node(30);
    root->left->left=new Node(40);
    root->left->right=new Node(20);

    unordered_set<int> s;
    bool found=false;

    checkDuplicate(root,s,found);

    if(found)
    {
        cout<<"Duplicates Found";
    }
    else
    {
        cout<<"No Duplicates";
    }

    return 0;
}