//Q1 = 1) Develop a Menu driven program to demonstrate the following operations of Arrays ——MENU——- 1. CREATE 2. DISPLAY 3. INSERT 4. DELETE 5. LINEAR SEARCH 6. EXIT 
#include <bits/stdc++.h>
using namespace std;

void print(vector<int> arr){
    int n;
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void create(vector<int> &arr){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    arr.resize(n);
    cout<<"Enter the array elements: "<<endl;
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    
}
void display(vector<int> &arr){
    int n= arr.size();
    cout<<"The array is created succesfully!"<<endl;
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void insert(vector<int> &arr){
    int el,p,temp;
    cout<<"\nEnter Element: ";
    cin>>el;
    cout<<"Enter Position: ";
    cin>>p;
    p = p-1;
    arr.push_back(0);
    int n = arr.size();
    for(int i=n-1 ; i>=p ; i--){
        if(i == p){
            arr[i+1] = arr[i];
            arr[i] = el;
        }
        else
        arr[i+1] = arr[i];
    }
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void deletea(vector<int> &arr){
    int n = arr.size();
    int p;
    cout<<"Enter the position of the element to be deleted: ";
    cin>>p;
    for(int i=p-1 ; i<n-1; i++){
        arr[i] = arr[i+1];
    }  
    n--;
    cout<<"Array after deletion: "<<endl;
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void linearsearch(vector<int> &arr){
    int n = arr.size();
    int el;
    cout<<"\nEnter the element to be searched: ";
    cin>>el;
    for(int i=0 ; i<n ; i++){
        if(arr[i] == el){
            cout<<"Element found at index: "<<i;
        }
    }
}
int main(){
    vector<int> arr;
    int choice;
    do{
        cout<<"\n---MENU---\n";
        cout<<"1. Create\n2. Display\n3. Insert\n4. Delete\n5. Search\n6. Exit\n";
        cout<<"Enter from menu: ";
        cin>>choice;
        switch(choice){
        case 1: 
            create(arr);
            break;
        case 2:
            display(arr);
            break;
        case 3:
            insert(arr);
            break;
        case 4:
            deletea(arr);
            break;
        case 5:
            linearsearch(arr);
            break;
        case 6:
            cout<<"Exiting......\n";
            break;
        default:
            cout<<"Invalid choice!\n";
        }
    }while(choice != 6);
}

//Q2 = Design the logic to remove the duplicate elements from an Array and after the deletion the array should contain the unique elements. 
#include <bits/stdc++.h>
using namespace std;

vector<int> remo(vector<int> &arr){
    sort(arr.begin(),arr.end());
    int n = arr.size();
    int k=0;
    for(int i=0 ; i<n ; i++){
        if(arr[k] != arr[i]){
            arr[k+1] = arr[i];
            k++; 
        }
    }
    arr.resize(k+1);
    return arr;
}
int main(){
    vector<int> a = {1,10,10,4,4,12,6,1,12};
    vector<int> res = remo(a);
    cout<<"The array after deletion is: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}

// Q3 = Design the logic of a program to rotate a 1-D array by K positions. e.g., 
// for A = {1,2,3,4,5} and K = 2, the left rotation is {3,4,5,1,2} and the right rotation is {4,5,1,2,3}.
#include <bits/stdc++.h>
using namespace std;

void reverseArr(int beg, int end, vector<int> &arr){
    while(beg<=end){
        swap(arr[beg],arr[end]);
        beg++;
        end--;
    }
}
void leftshift(vector<int> &arr,int k){
    int n = arr.size();
    reverseArr(0,k-1,arr);
    reverseArr(k,n-1,arr);
    reverseArr(0,n-1,arr);
}
void rightshift(vector<int> &arr, int k){
    int n = arr.size();
    reverseArr(0,n-k-1,arr);
    reverseArr(n-k,n-1,arr);
    reverseArr(0,n-1,arr);
}
int main(){
    int k;
    cout<<"Enter the number of places to be shifted: ";
    cin>>k;
    vector<int> arr = {1,2,3,4,5,6};
    int n = arr.size();
    k = k%n;
    vector<int> left = arr;
    vector<int> right = arr;
    leftshift(left,k);
    cout<<"Left Shift:  ";
    for(int x: left) cout<<x<<" ";
    rightshift(right,k);
    cout<<"\nRight Shift:  ";
    for(int x: right) cout<<x<<" ";
    return 0;
}

// 4) Implement the logic to
//  a. Reverse the elements of an array 
//  b. Find the matrix multiplication
//  c. Find the Transpose of a Matrix 

#include <bits/stdc++.h>
using namespace std;

vector<int> reverseArr(vector<int> &arr){
    int n = arr.size();
    for(int i=0 ; i<n/2 ; i++){
        swap(arr[i],arr[n-1-i]);
    }
    return arr;
}
vector<vector<int>> matrixmulti(vector<vector<int>> &a, vector<vector<int>> &b,int n,int d){
    vector<vector<int>> c(n, vector<int>(d,0));
    int sum;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<d ; j++){
            sum=0;
            for(int k=0 ; k<n ; k++){
                sum += a[i][k]*b[k][j];
            }
            c[i][j] = sum;
        }
    }
    
    return c;
}

vector<vector<int>> trans(vector<vector<int>> &arr,int n,int m){
    vector<vector<int>> Tarr(m,vector<int> (n));
    for(int i=0 ; i<n ; i++){
        for(int k=0 ; k<m ; k++){
            Tarr[k][i] = arr[i][k];
        }
    }
    return Tarr;
}
int main(){
    vector<int> arr = {1,2,3,4,5,6};
    vector<int> res = reverseArr(arr);
    cout<<"1. Reversed array: ";
    for(int x: res) cout<<x<<" ";

    vector<vector<int>> a = {{1,2},{3,4}};
    vector<vector<int>> b = {{5,6},{7,8}};
    vector<vector<int>> mul = matrixmulti(a,b,2,2);
    cout<<"\n2. Matrix Multiplication: \n";
    for(int i=0 ; i<2 ; i++){
        for(int j=0 ; j<2 ; j++){
            cout<<mul[i][j]<<" ";
        }
        cout<<endl;
    }
    vector<vector<int>> t = trans(a,2,2);
    cout<<"3. Transpose of matrix: \n";
    for(int i=0 ; i<2 ; i++){
        for(int j=0 ; j<2 ; j++){
            cout<<t[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

// 5) Write a program to find sum of every row and every column in a two-dimensional array. 

#include <bits/stdc++.h>
using namespace std;
void RowSum(int a[10][10],int n,int m){
    for(int i=0 ; i<n ; i++){
        int sumR = 0;
        for(int j=0 ; j<m ; j++){
            sumR += a[i][j];
        }
        cout<<"Row sum of row "<<i<<" is:  "<<sumR<<endl;
    }
}
void ColSum(int a[10][10],int n,int m){
    for(int i=0 ; i<m ; i++){
        int sumC = 0;
        for(int j=0 ; j<n ; j++){
            sumC += a[j][i];
        }
        cout<<"Column sum of Column "<<i<<" is:  "<<sumC<<endl;
    }
}
int main(){
    int n,m;
    cout<<"Enter the no. of rows and columns: ";
    cin>>n>>m;
    int a[10][10] = {{1,2,3},{4,5,6},{7,8,9}};
    RowSum(a,n,m);
    cout<<"---------------"<<endl;
    ColSum(a,n,m);
}
