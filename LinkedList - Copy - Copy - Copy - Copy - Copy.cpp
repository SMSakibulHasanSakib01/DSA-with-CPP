#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class List
{

    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }

    void Push_Front(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {

            head = tail = newNode;
            return;
        }
        else
        {

            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val)
    {

        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = NULL;
            return;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_Front()
    {

        if (head == NULL)
        {
            cout << "LL is empty" << endl;
        }

        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back()
    {

        if (head == NULL)
        {
            cout << "ll is empty";
        }

        Node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }

        temp->next = NULL;
        delete tail;
        tail = temp;
    }

    void insert(int val, int pos)
    {

        if (pos < 0)
        {
            cout << "Invalid position" << endl;
        }
        else if (pos == 0)
        {
            Push_Front(val);
            return;
        }

        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            if (temp == NULL)
            {
                cout << "Invalid position" << endl;
                return;
            }
            temp = temp->next;
        }

        Node *newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void insertBetween(int x, int y, int val)
    {
        Node *temp = head;

        while (temp != NULL && temp->next != NULL)
        {
            if (temp->data == x && temp->next->data == y)
            {
                Node *newNode = new Node(val);

                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }
            temp = temp->next;
        }

        cout << "No such consecutive nodes found with values " << x << " and " << y << endl;
    }

    void Print()
    {

        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    int search(int key)
    {
        Node *temp = head;
        int index = 0;
        while (temp->next != NULL)
        {
            if (temp->data == key)
            {
                return index;
            }
            temp = temp->next;
            index++;
        }
        return -1;
    }
};
int main()
{
    List ll;
    ll.Push_Front(3);
    ll.Push_Front(2);
    ll.Push_Front(1);
   // ll.insert(4, 1);
   // ll.Print();
    ll.insertBetween(1,2,4);
ll.Print();
ll.pop_back();
ll.Print();
    //cout << ll.search(4) << endl;
}