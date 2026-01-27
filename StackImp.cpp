#include <bits/stdc++.h>
using namespace std;
#define CAPACITY 3
int stack1[CAPACITY];

int top = -1;

void push(int x)
{

    if (top < CAPACITY - 1)
    {
        top = top + 1;
        stack1[top] = x;
        cout << "Succesfuly add item :" << stack1[top] << endl;
    }
    else
    {
        cout << "Capacity full." << endl;
    }
}
int pop()
{
    if (top >= 0)
    {
        int value = stack1[top];
        top = top - 1;
        return value;
    }
    else
    {
        cout << "stack in empty." << endl;
    }
    return -1;
}

int Top()
{
    if (top >= 0)
    {

        return stack1[top];
    }
    else
    {
        cout << "stack in empty." << endl;
    }

    return -1;
}
int main()
{

    cout << "Stack implementation" << endl;

    push(10);
    push(20);
    push(30);
    cout << "Pop item :" << pop() << endl;
    cout<<"Top item :"<<Top()<<endl;
    push(40);
    cout << "Pop item :" << pop() << endl;
    push(50);
}