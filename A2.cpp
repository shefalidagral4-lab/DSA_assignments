#include <bits/stdc++.h>
using namespace std;

// Q1= Implement the binary search algorithm regarded as a fast search algorithm with 
// run-time complexity of o(log n) in comparison to linear search.

int binarysearch(int arr[],int n,int elem){
    int beg = 0;
    int end = n-1;
    while(beg<=end){
        int mid = (beg+end)/2;
        if(elem==arr[mid]){
            return mid;
        }
        else if(elem<arr[mid]){
            end = mid-1;
        }
        else{
            beg = mid+1;
        }
    }
    return -1;
}
int main(){
    int n,elem;
    cout<<"Enter the size of an array: ";
    cin>>n;
    int arr[n];
    
    cout<<"Enter the elements: ";
    for(int i=0 ; i<n ; i++) cin>>arr[i];
    cout<<"Enter the element to be serached: ";
    cin>>elem;
    int res = binarysearch(arr,n,elem);
    if(res == -1) cout<<"The given element does not exist in the array: ";
    else cout<<"The index of the element is: "<<res;
}

#include <bits/stdc++.h>
using namespace std;
// Q2 = Bubble Sort is the simplest sorting algorithm that works by repeatedly swapping the adjacent elements if they are in the wrong order. Code the Bubble sort with the following elements: 
// 64 34 25 12 22 11 90 

void print(int arr[],int n){
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void bubblesort(int arr[],int n){
    int flag = -1;
    int end = n-1;
    for(int i=0 ; i<=n ; i++){
        for(int j=0 ; j<n-1 ; j++){
            if(arr[j+1]<arr[j]){
            swap(arr[j+1],arr[j]);
            flag = 0;
            }
            else continue;
        }
        if(flag == -1) break;
    }
    cout<<"The array after sorting is: "<<endl;
    print(arr,n);
}
int main(){
    int n;
    cout<<"Enter the size of an array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements: ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    bubblesort(arr,n);
}

#include <bits/stdc++.h>
using namespace std;

// 3Q Design the Logic to Find a Missing Number in a Sorted Array. Given an array of n-1 distinct integers in the range of 1 to n, 
// find the missing number in it in a Sorted Array (a) Linear time (b) Using binary search.

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements: ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    int Xor=0;
    for(int i=1 ; i<=n ; i++){
        Xor ^= arr[i-1]^i;
    }
    Xor = Xor^(n+1);
    cout<<"The missing value is given as: "<<Xor;
}

#include <bits/stdc++.h>
using namespace std;

// Q4) String Related Programs

void concatString(string a, string b){
    string res = a+b;
    cout<<res;
}
void reverseS(string a){
    int n = a.size();
    for(int i=0 ; i<n/2; i++){
        swap(a[i],a[n-i-1]);
    }
    cout<<a;
}
void deleteVowels(string a){
    for(char c: a){
        if(c != 'a' && c !='e' && c != 'i'  && c != 'o' && c != 'u'){
            cout<<c;
        }
    }
}
void sortS(string a){
    sort(a.begin()-1,a.end());
    cout<<a;
}
void uppercaseS(string d){
    string res;
    for(char c: d){
        res += toupper(c);
    }
    cout<<res;
}
int main(){
    string a = "Python";
    string b = "Language";
    //CONCATENATE
    cout<<"1. Concatenation: ";
    concatString(a,b);
    //REVERSE
    cout<<"\n2. Reverse String: ";
    reverseS(a);    
    //DELETE
    cout<<"\n3. Delete Vowels from string: ";
    deleteVowels(b);
    //SORT
    cout<<"\n4. Sort string: ";
    sortS(b);
    //UPPERCASE
    cout<<"\n5. Convert to uppercase: ";
    uppercaseS(b);
}

#include <iostream>
using namespace std;
// 5) Space required to store any two-dimensional array is 𝑛𝑢𝑚𝑏𝑒𝑟 𝑜ƒ 𝑟𝑜𝑤𝑠 × 𝑛𝑢𝑚𝑏𝑒𝑟 𝑜ƒ 𝑐𝑜𝑙𝑢𝑚𝑛𝑠. Assuming an array is used to 
// store elements of the following matrices, implement an efficient way that reduces the space requirement.
// (a) Diagonal Matrix. e., i < j but A[i]>A[j ]. Write a program to count the number of inversions in an array. 

int main()
{
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;

    int diagonal[n];
    cout << "Enter diagonal elements:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> diagonal[i];
    }

    cout << "\nDiagonal Matrix:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                cout << diagonal[i] << " ";
            else
                cout << "0 ";
        }

        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// (b) Tri-diagonal Matrix. 
int main()
{
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;

    int arr[3 * n - 2];
    cout << "Enter elements of the tri-diagonal matrix:\n";
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j || i == j + 1 || i + 1 == j)
            {
                int index;

                // Main diagonal
                if (i == j)
                    index = n - 1 + i;

                // Lower diagonal
                else if (i == j + 1)
                    index = j;

                // Upper diagonal
                else
                    index = 2 * n - 1 + i;

                cin >> arr[index];
            }
        }
    }

    cout << "\nTri-Diagonal Matrix:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                cout << arr[n - 1 + i] << " ";

            else if (i == j + 1)
                cout << arr[j] << " ";

            else if (i + 1 == j)
                cout << arr[2 * n - 1 + i] << " ";

            else
                cout << "0 ";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// (c) Lower triangular Matrix.
int main()
{
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;

    int size = n * (n + 1) / 2;
    int arr[size];

    cout << "Enter lower triangular matrix elements:\n";
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cin >> arr[k];
            k++;
        }
    }
    cout << "\nLower Triangular Matrix:\n";
    k = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i >= j)
            {
                cout << arr[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// (d) Upper triangular Matrix. 
int main()
{
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;
    int size = n * (n + 1) / 2;
    int arr[size];

    cout << "Enter upper triangular matrix elements:\n";
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            cin >> arr[k];
            k++;
        }
    }
    cout << "\nUpper Triangular Matrix:\n";
    k = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i <= j)
            {
                cout << arr[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// (e) Symmetric Matrix 
int main()
{
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;

    int size = n * (n + 1) / 2;
    int arr[size];

    cout << "Enter lower triangular part of symmetric matrix:\n";
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cin >> arr[k];
            k++;
        }
    }
    cout << "\nSymmetric Matrix:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i >= j)
            {
                // Lower triangle
                int index = i * (i + 1) / 2 + j;
                cout << arr[index] << " ";
            }
            else
            {
                // Upper triangle = corresponding lower triangle
                int index = j * (j + 1) / 2 + i;
                cout << arr[index] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// 6) Write a program to implement the following operations on a Sparse Matrix, assuming the matrix is represented using a triplet.
// (a) Transpose of a matrix.
int main()
{
    int rows, cols;
    
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int matrix[10][10];

    cout << "Enter matrix:\n";

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            cin >> matrix[i][j];
        }
    }

    // Create triplet
    int triplet[100][3];
    int k = 1;

    triplet[0][0] = rows;
    triplet[0][1] = cols;

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            if(matrix[i][j] != 0)
            {
                triplet[k][0] = i;
                triplet[k][1] = j;
                triplet[k][2] = matrix[i][j];
                k++;
            }
        }
    }

    triplet[0][2] = k - 1;
    cout << "\nTriplet Representation:\n";
    for(int i = 0; i < k; i++)
    {
        cout << triplet[i][0] << " "
             << triplet[i][1] << " "
             << triplet[i][2] << endl;
    }
    // Transpose
    int transpose[100][3];

    transpose[0][0] = triplet[0][1];
    transpose[0][1] = triplet[0][0];
    transpose[0][2] = triplet[0][2];

    int t = 1;

    for(int col = 0; col < cols; col++)
    {
        for(int i = 1; i <= triplet[0][2]; i++)
        {
            if(triplet[i][1] == col)
            {
                transpose[t][0] = triplet[i][1];
                transpose[t][1] = triplet[i][0];
                transpose[t][2] = triplet[i][2];
                t++;
            }
        }
    }

    cout << "\nTranspose Triplet:\n";
    for(int i = 0; i < t; i++)
    {
        cout << transpose[i][0] << " "
             << transpose[i][1] << " "
             << transpose[i][2] << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// (b) Addition of two matrices. 
int main()
{
    int A[100][3], B[100][3], C[200][3];

    int n1, n2;
    cout << "Enter number of rows in first triplet: ";
    cin >> n1;

    cout << "Enter first triplet matrix:\n";
    for(int i = 0; i < n1; i++)
    {
        cin >> A[i][0] >> A[i][1] >> A[i][2];
    }

    cout << "Enter number of rows in second triplet: ";
    cin >> n2;

    cout << "Enter second triplet matrix:\n";
    for(int i = 0; i < n2; i++)
    {
        cin >> B[i][0] >> B[i][1] >> B[i][2];
    }
    if(A[0][0] != B[0][0] || A[0][1] != B[0][1])
    {
        cout << "Addition not possible";
        return 0;
    }

    int i = 1;
    int j = 1;
    int k = 1;

    C[0][0] = A[0][0];
    C[0][1] = A[0][1];

    while(i <= A[0][2] && j <= B[0][2])
    {
        // Same position
        if(A[i][0] == B[j][0] &&
           A[i][1] == B[j][1])
        {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2] + B[j][2];

            i++;
            j++;
            k++;
        }

        // A comes first
        else if(A[i][0] < B[j][0] ||
               (A[i][0] == B[j][0] &&
                A[i][1] < B[j][1]))
        {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2];

            i++;
            k++;
        }

        // B comes first
        else
        {
            C[k][0] = B[j][0];
            C[k][1] = B[j][1];
            C[k][2] = B[j][2];

            j++;
            k++;
        }
    }

    // Remaining elements of A
    while(i <= A[0][2])
    {
        C[k][0] = A[i][0];
        C[k][1] = A[i][1];
        C[k][2] = A[i][2];

        i++;
        k++;
    }

    // Remaining elements of B
    while(j <= B[0][2])
    {
        C[k][0] = B[j][0];
        C[k][1] = B[j][1];
        C[k][2] = B[j][2];

        j++;
        k++;
    }

    C[0][2] = k - 1;
    cout << "\nResult:\n";
    for(int i = 0; i < k; i++)
    {
        cout << C[i][0] << " "
             << C[i][1] << " "
             << C[i][2] << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;
// (c) Multiplication of two matrices.
int main()
{
    int A[100][3], B[100][3], C[100][3];

    int n1, n2;
    // Input first triplet
    cout << "Enter number of rows in first triplet: ";
    cin >> n1;

    cout << "Enter first triplet matrix:\n";
    for(int i = 0; i < n1; i++)
    {
        cin >> A[i][0] >> A[i][1] >> A[i][2];
    }

    // Input second triplet
    cout << "Enter number of rows in second triplet: ";
    cin >> n2;

    cout << "Enter second triplet matrix:\n";

    for(int i = 0; i < n2; i++)
    {
        cin >> B[i][0] >> B[i][1] >> B[i][2];
    }

    if(A[0][1] != B[0][0])
    {
        cout << "Multiplication not possible";
        return 0;
    }
    int temp[100][100] = {0};

    // Multiplication
    for(int i = 1; i <= A[0][2]; i++)
    {
        for(int j = 1; j <= B[0][2]; j++)
        {
            if(A[i][1] == B[j][0])
            {
                temp[A[i][0]][B[j][1]] +=
                    A[i][2] * B[j][2];
            }
        }
    }
    int k = 1;

    C[0][0] = A[0][0];  // rows of A
    C[0][1] = B[0][1];  // columns of B

    for(int i = 0; i < C[0][0]; i++)
    {
        for(int j = 0; j < C[0][1]; j++)
        {
            if(temp[i][j] != 0)
            {
                C[k][0] = i;
                C[k][1] = j;
                C[k][2] = temp[i][j];

                k++;
            }
        }
    }

    C[0][2] = k - 1;

    // Display result
    cout << "\nResult of A * B:\n";

    for(int i = 0; i < k; i++)
    {
        cout << C[i][0] << " "
             << C[i][1] << " "
             << C[i][2] << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

// 7) Let A[1 …. n] be an array of n real numbers. A pair (A[i], A[j ]) is said to be an inversion if these numbers are out
// of order, i.e., i < j but A[i]>A[j ]. Write a program to count the number of inversions in an array. 

int countInversions(int a[],int n){
    int cnt = 0;
    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            if(a[i]>a[j]) cnt++;
        }
    }
    return cnt;
}
int main(){
    int n ;
    cout<<"Enter size of array: ";
    cin>>n;

    int a[n];
    cout<<"Enter element: ";
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
    cout<<"Number of inversions = "<<countInversions(a,n);
    return 0;
}

#include <iostream>
using namespace std;
// 8) Write a program to count the total number of distinct elements in an array of length n. 
int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    int arr[n];
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    int k=0;
    int cnt = 1;
    for(int i=1 ; i<n ; i++){
        if(arr[k] != arr[i]){
            arr[k+1] = arr[i];
            k++;
            cnt++;
        }
    }
    cout<<"Distinct elements are: ";
    for(int i=0 ; i<=k ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\nNumber of distinct elements is: "<<cnt;
}