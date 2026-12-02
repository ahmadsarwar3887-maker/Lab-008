#include <iostream>
using namespace std;

// ---------------------------------------------------------------
// Assumed Queue class. Replace it with your original queue code
// if your method names differ.
// ---------------------------------------------------------------
class Queue {
    int *arr;
    int capacity, front, rear, count;

public:
    Queue(int size) {
        capacity = size;
        arr = new int[capacity];
        front = 0;
        rear = -1;
        count = 0;
    }
    ~Queue() { delete[] arr; }

    bool isEmpty() { return count == 0; }
    bool isFull() { return count == capacity; }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue overflow: cannot enqueue " << value << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = value;
        count++;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue underflow" << endl;
            return -1;
        }
        int value = arr[front];
        front = (front + 1) % capacity;
        count--;
        return value;
    }
};

// ---------------------------------------------------------------
// Example 1: loop enqueue, dequeue until empty
// ---------------------------------------------------------------
void example1() {
    cout << "--- Example 1 ---" << endl;
    Queue q(5);
    for (int i = 1; i <= 4; i++)
        q.enqueue(i * 10);          // 10, 20, 30, 40
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl << endl;
}

// ---------------------------------------------------------------
// Example 2: enqueue, dequeue, then enqueue again
// ---------------------------------------------------------------
void example2() {
    cout << "--- Example 2 ---" << endl;
    Queue q(4);
    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);
    cout << q.dequeue() << endl;    // 5
    cout << q.dequeue() << endl;    // 10
    q.enqueue(20);
    cout << endl;
}

// ---------------------------------------------------------------
// Example 3: fill with a loop, then overflow
// ---------------------------------------------------------------
void example3() {
    cout << "--- Example 3 ---" << endl;
    Queue q(6);
    for (int i = 1; i <= 5; i++)
        q.enqueue(i * i);           // 1, 4, 9, 16, 25
    q.enqueue(36);                  // 6th item, still fits in size 6
    q.enqueue(49);                  // extra attempt: this one overflows
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl << endl;
}

// ---------------------------------------------------------------
// Example 4: sum of the queue
// ---------------------------------------------------------------
void example4() {
    cout << "--- Example 4 ---" << endl;
    Queue q(5);
    q.enqueue(2);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(8);
    int sum = 0;
    while (!q.isEmpty())
        sum += q.dequeue();
    cout << "Sum = " << sum << endl;   // 20
    cout << endl;
}

// ---------------------------------------------------------------
// Example 5: dequeue only some elements
// ---------------------------------------------------------------
void example5() {
    cout << "--- Example 5 ---" << endl;
    Queue q(5);
    q.enqueue(3);
    q.enqueue(6);
    q.enqueue(9);
    q.enqueue(12);
    cout << q.dequeue() << endl;    // 3
    cout << q.dequeue() << endl;    // 6
    if (q.isEmpty())
        cout << "Queue is empty" << endl;
    else
        cout << "Queue is not empty" << endl;   // this prints
    cout << endl;
}

// ---------------------------------------------------------------
// Example 06: only even numbers
// ---------------------------------------------------------------
void example6() {
    cout << "--- Example 06 ---" << endl;
    Queue q(5);
    for (int i = 1; i <= 8; i++)
        if (i % 2 == 0)
            q.enqueue(i);           // 2, 4, 6, 8
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl << endl;
}

int main() {
    example1();
    example2();
    example3();
    example4();
    example5();
    example6();
    return 0;
}
