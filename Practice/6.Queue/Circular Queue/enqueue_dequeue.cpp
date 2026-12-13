#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1, rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front) {
        cout << "Queue Overflow!" << endl;
        return;
    }
    if (front == -1) {
        front = rear = 0;               // pehla element
    } else {
        rear = (rear + 1) % SIZE;       // circle mein aage badho
    }
    arr[rear] = value;
}

void dequeue() {
    if (front == -1) {
        cout << "Queue Underflow!" << endl;
        return;
    }
    cout << "Dequeued: " << arr[front] << endl;

    if (front == rear) {
        front = rear = -1;              // queue ab khaali
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue: ";
    int i = front;
    while (true) {
        cout << arr[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();      // 10 20 30 40 50

    dequeue();      // Dequeued: 10
    dequeue();      // Dequeued: 20

    enqueue(60);    // rear 0 pe wapas aa gaya
    enqueue(70);
    display();      // 30 40 50 60 70

    return 0;
}