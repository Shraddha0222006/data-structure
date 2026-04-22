#include <iostream>
using namespace std;

int queue[5];
int front = -1;
int rear = -1;

void insert() {
    int value;

    if (rear == 4) {
        cout << "Queue is Full (Overflow)\n";
    }
    else {
        if (front == -1)
            front = 0;

        cout << "Enter value: ";
        cin >> value;

        rear++;
        queue[rear] = value;

        cout << "Inserted Successfully\n";
    }
}


void deleteElement() {
    if (front == -1 || front > rear) {
        cout << "Queue is Empty (Underflow)\n";
    }
    else {
        cout << "Deleted Element: " << queue[front] << endl;
        front++;
    }
}


void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is Empty\n";
    }
    else {
        cout << "Queue Elements: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    insert();
    insert();
    display();
    deleteElement();
    display();

    return 0;
}
