#include <iostream>
#include <queue>
using namespace std;

// 1)	Develop a menu driven program demonstrating the following operations on simple Queues:
//  enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().
#define MAX 5

class Queue{
    int arr[MAX];
    int front, rear;

    public:
    Queue(){
        front = -1;
        rear = -1;
    }
    bool isEmpty(){
        return front == -1;
    }
    bool isFull(){
        return rear == MAX-1;
    }
    void enqueue(int value){
        if(isFull()){
            cout<<"Queue is full";
            return;
        }
        else{
            if(front == -1) front = 0;
            rear++;
            arr[rear] = value;
            cout<<"Element inserted";
        }
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue is empty";
            return;
        }
        else{
            cout<<"Element dealeted: "<<arr[front]<<endl;
            if(rear == front){
                rear = -1;
                front = -1;
            }
            else front++;
        }
    }
    void peek(){
        if(isEmpty()){
            cout<<"Queue is empty";
            return;
        }
        cout<<"Front element is: "<<arr[front]<<endl;
    }
    void display(){
        if(isEmpty()){
            cout<<"Queue is empty";
            return;
        }
        cout<<"Queue: ";
        for(int i=front ; i<=rear ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main() { 
    Queue q;
    int choice, 
    value; 
    do { 
        cout << "\n--- QUEUE MENU ---\n"; cout << "1. Enqueue\n"; cout << "2. Dequeue\n"; cout << "3. isEmpty\n"; cout << "4. isFull\n"; cout << "5. Peek\n"; cout << "6. Display\n"; cout << "7. Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
        switch (choice) { 
            case 1: cout << "Enter value: "; 
            cin >> value; q.enqueue(value); 
            break; 
            case 2: q.dequeue(); break; 
            case 3: cout << (q.isEmpty() ? "Queue is Empty\n" : "Queue is Not Empty\n"); 
            break; 
            case 4: cout << (q.isFull() ? "Queue is Full\n" : "Queue is Not Full\n"); 
            break; 
            case 5: q.peek(); 
            break; 
            case 6: q.display(); 
            break; 
            case 7: cout << "Exiting...\n"; 
            break; 
            default: cout << "Invalid choice\n"; 
        } 
    } while (choice != 7); 
    return 0; 
}

// Q2) Develop a menu driven program demonstrating the following operations on Circular Queues:
//  enqueue(), dequeue(), isEmpty(), isFull(), display(), and peek().
#define MAX 5

class CircularQueue {
    int arr[MAX];
    int front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (rear + 1) % MAX == front;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is Full\n";
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }

        arr[rear] = value;

        cout << "Element inserted\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        cout << "Deleted element: " << arr[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
    }

    void peek() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        cout << "Front element: " << arr[front] << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        cout << "Queue: ";

        int i = front;

        while (true) {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        cout << endl;
    }
};

int main() {
    CircularQueue q;
    int choice, value;

    do {
        cout << "\n--- CIRCULAR QUEUE MENU ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. isEmpty\n";
        cout << "4. isFull\n";
        cout << "5. Peek\n";
        cout << "6. Display\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            cout << (q.isEmpty() ? "Queue is Empty\n" : "Queue is Not Empty\n");
            break;

        case 4:
            cout << (q.isFull() ? "Queue is Full\n" : "Queue is Not Full\n");
            break;

        case 5:
            q.peek();
            break;

        case 6:
            q.display();
            break;

        case 7:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 7);

    return 0;
}
// Q3) Write a program interleave the first half of the queue with second half.
// Sample I/P: 4 7 11 20 5 9 Sample O/P: 4 20 7 5 11 9
#define MAX 100

class Queue {
    int arr[MAX];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    void enqueue(int x) {
        arr[++rear] = x;
    }

    int dequeue() {
        return arr[front++];
    }

    bool isEmpty() {
        return front > rear;
    }
};

int main() {
    Queue q;
    Queue first;
    Queue second;
    int n, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        q.enqueue(value);
    }
    int half = n / 2;
    for (int i = 0; i < half; i++)
        first.enqueue(q.dequeue());

    while (!q.isEmpty())
        second.enqueue(q.dequeue());

    cout << "Interleaved Queue: ";
    while (!first.isEmpty()) {
        cout << first.dequeue() << " ";
        if (!second.isEmpty())
            cout << second.dequeue() << " ";
    }
    cout << endl;

    return 0;
}

// Q4) Write a program to find first non-repeating character in a string using Queue.
//  Sample I/P: a a b c Sample O/P: a -1 b b
int main() {
    queue<char> q;
    int frequency[256] = {0};
    int n;
    char ch;

    cout << "Enter number of characters: ";
    cin >> n;

    cout << "Enter characters:\n";
    for (int i = 0; i < n; i++) {
        cin >> ch;
        frequency[ch]++;
        q.push(ch);

        while (!q.empty() && frequency[q.front()] > 1)
            q.pop();
        if (q.empty())
            cout << "-1 ";
        else
            cout << q.front() << " ";
    }
    cout << endl;

    return 0;
}

// 5a)Write a program to implement a stack using (a) Two queues
class Stack {
    queue<int> q1, q2;

public:

    void push(int x) {
        q2.push(x);

        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);

        cout << "Element pushed\n";
    }

    void pop() {
        if (q1.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Popped element: " << q1.front() << endl;
        q1.pop();
    }

    void top() {
        if (q1.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Top element: " << q1.front() << endl;
    }

    bool isEmpty() {
        return q1.empty();
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- STACK USING TWO QUEUES ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. isEmpty\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.top();
            break;

        case 4:
            cout << (s.isEmpty() ? "Stack is Empty\n" : "Stack is Not Empty\n");
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}

// 5b)	Write a program to implement a stack using (b) One Queue.
class Stack {
    queue<int> q;

public:

    void push(int x) {
        q.push(x);

        int n = q.size();

        for (int i = 0; i < n - 1; i++) {
            q.push(q.front());
            q.pop();
        }

        cout << "Element pushed\n";
    }

    void pop() {
        if (q.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Popped element: " << q.front() << endl;
        q.pop();
    }

    void top() {
        if (q.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Top element: " << q.front() << endl;
    }

    bool isEmpty() {
        return q.empty();
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- STACK USING ONE QUEUE ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. isEmpty\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.top();
            break;

        case 4:
            cout << (s.isEmpty() ? "Stack is Empty\n" : "Stack is Not Empty\n");
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}