#include <iostream>
#include <stack>
#include <string>
#include <cmath>
using namespace std;
// 1Q. Develop a menu driven program demonstrating the following operations on a Stack using array:
//    (i)push(),  (ii) pop(),  (iii) isEmpty(),  (iv) isFull(),  (v) display(), and  (vi) peek(). 
#define MAX 5

int arr[MAX];
int top = -1;
int main(){
    int num;
    do{
        cout<<"\nEnter from menu: \n1. push()\n2. pop()\n3. isEmpty()\n4. isFull()\n5. display()\n6. peek()";
        cout<<"\nEnter number: ";
        cin>>num;
        switch(num){
        case 1:
            if(top == MAX-1) cout<<"Stack Overflow\n";
            else{
                top++;
                cout<<"Push(): \n";
                int el;
                cout<<"Enter element: ";
                cin>>el;
                arr[top] = el;
            }
            break;
        case 2:
            if(top == -1) cout<<"Stack Underflow\n";
            else{
                cout<<arr[top]<<" popped from the stack\n";
                top--;
            }
            break;
        case 3:
            if(top == -1) cout<<"Stack is empty!\n";
            else cout<<"Stack is not empty\n";
            break;
        case 4:
            if(top == MAX-1) cout<<"Stack is Full\n";
            else cout<<"Stack is not full\n";
            break;
        case 5:
            if(top == -1) cout<<"Stack is empty\n";
            else{
                cout<<"Stack elements: \n";
                for(int i=top ; i>=0 ; i--) cout<<arr[i]<<" ";
            }
            break;
        case 6:
            if(top == -1) cout<<"Stack is empty";
            else cout<<"Top is: "<<arr[top];
            break;
        case 7:
            cout<<"Exiting.....\n";
            break;
        default:
            cout<<"Invalid choice\n";
        }
    }while(num != 7);
    return 0;
}

// 2Q. Given a string, reverse it using STACK. For example “DataStructure” should be output as “erutcurtSataD.” 
#define MAX 100
char stackArr[MAX];
int top = -1;
void push(char ch){
    if(top == MAX-1){
        cout<<"Stack Overflow";
    }
    else{
        top++;
        stackArr[top] = ch;
    }
}
char pop(){
    if(top == -1){
        cout<<"Stack Underflow";
    }
    else{
        char ch = stackArr[top];
        top--;
        return ch;
    }
}
int main(){
    string str;
    cout<<"Enter a string: ";
    cin>>str;

    for(int i=0 ; i<str.length() ; i++){
        push(str[i]);
    }
    cout<<"Reversed String: ";
    while(top != -1){
        cout<<pop();
    }
    return 0;
}

// 3Q. Write a program that checks if an expression has balanced parentheses. 
char stackk[100];
int top = -1;

void push(char ch){
    top++;
    stackk[top] = ch;
}
char pop(){
    char ch = stackk[top];
    top--;
    return ch;
}
bool isvalid(string br){
    for(char ch: br){
        if(ch == '('|| ch == '[' || ch == '{'){
            push(ch);
        }
        else{
            if(top == -1) return false;
            char opening = pop();
            if (ch == ')' && opening != '(') return false;
            if (ch == ']' && opening != '[') return false;
            if (ch == '}' && opening != '{') return false;
        }
    }
    return -1;
}
int main(){
    string br;
    cout<<"Enter brackets: ";
    cin>>br;
    if(isvalid(br)){
        cout<<"Valid Paranthesis";
    }
    else{
        cout<<"Invalid Paranthesis";
    }
}

// 4. Write a program to convert an Infix expression into a Postfix expression.
int precedence(char op)
{
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

string infixToPostfix(string infix)
{
    stack<char> st;
    string postfix = "";

    for (char ch : infix)
    {
        // If operand
        if (isalnum(ch))
        {
            postfix += ch;
        }

        // If opening bracket
        else if (ch == '(')
        {
            st.push(ch);
        }

        // If closing bracket
        else if (ch == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                postfix += st.top();
                st.pop();
            }

            st.pop(); // Remove '('
        }

        // If operator
        else
        {
            while (!st.empty() &&
                   precedence(st.top()) >= precedence(ch))
            {
                postfix += st.top();
                st.pop();
            }

            st.push(ch);
        }
    }

    // Pop remaining operators
    while (!st.empty())
    {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main()
{
    string infix;

    cout << "Enter infix expression: ";
    cin >> infix;

    cout << "Postfix expression: "
         << infixToPostfix(infix);

    return 0;
}

// 5Q. Write a program for the evaluation of a Postfix expression. 
int evaluatePostfix(string postfix)
{
    stack<int> st;

    for (char ch : postfix)
    {
        // If operand
        if (isdigit(ch))
        {
            st.push(ch - '0');
        }

        // If operator
        else
        {
            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            int result;

            switch (ch)
            {
                case '+':
                    result = b + a;
                    break;

                case '-':
                    result = b - a;
                    break;

                case '*':
                    result = b * a;
                    break;

                case '/':
                    result = b / a;
                    break;

                case '^':
                    result = pow(b, a);
                    break;
            }

            st.push(result);
        }
    }
    return st.top();
}

int main()
{
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    cout << "Result: "
         << evaluatePostfix(postfix);

    return 0;
}