#include <iostream>
using namespace std;

class Deque {
private:
    int* arr;     
    int front;     
    int rear;      
    int size;   
    int count; 

public:
    
    Deque(int s) {
        size = s;
        arr = new int[size];
        front = -1; 
        rear = -1;  
        count = 0; 
    }
    bool isFull() {
        return count == size;
    }

   
    bool isEmpty() {
        return count == 0;
    }

    // Insert element at front
    void push_front(int x) {
        if (isFull()) {
            cout << "Deque is full!\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            // Shift elements right to make space at front
            for (int i = count - 1; i >= 0; i--) {
                arr[i + 1] = arr[i];
            }
            rear++;
        }
        arr[0] = x;
        count++;
        cout << x << " inserted at front\n";
    }

    // Insert element at rear
    void push_back(int x) {
        if (isFull()) {
            cout << "Deque is full!\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            rear++;
        }
        arr[rear] = x;
        count++;
        cout << x << " inserted at rear\n";
    }

    // Remove element from front
    void pop_front() {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return;
        }
        cout << arr[front] << " removed from front\n";
        // Shift elements left
        for (int i = 0; i < count - 1; i++) {
            arr[i] = arr[i + 1];
        }
        rear--;
        count--;
        if (isEmpty()) {
            front = -1;
            rear = -1;
        }
    }

    // Remove element from rear
    void pop_back() {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return;
        }
        cout << arr[rear] << " removed from rear\n";
        rear--;
        count--;
        if (isEmpty()) {
            front = -1;
            rear = -1;
        }
    }

    // Display deque elements
    void display() {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return;
        }
        cout << "Deque: ";
        for (int i = 0; i < count; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Deque dq(5);

    dq.push_back(10);   // Insert 10 at rear
    dq.push_back(20);   // Insert 20 at rear
    dq.push_front(5);   // Insert 5 at front
    dq.display();       // Should print: 5 10 20

    dq.pop_back();      // Remove 20
    dq.display();       // Should print: 5 10

    dq.pop_front();     // Remove 5
    dq.display();       // Should print: 10

    return 0;
}