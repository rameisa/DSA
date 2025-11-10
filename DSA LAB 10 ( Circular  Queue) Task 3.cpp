#include <iostream>
#include <vector>
using namespace std;

class CircularQueue {
private:
    int size, front, rear;
    vector<int> queue; // acts like ArrayList in Java

public:
    CircularQueue(int size) {
        this->size = size;
        this->front = this->rear = -1;
        queue.resize(size); // allocate space
    }
    void enQueue(int data) {
        if ((front == 0 && rear == size - 1) ||
            (rear == (front - 1 + size) % size)) {
            cout << "Queue is Full" << endl;
            return;
        }
        else if (front == -1) {
            front = rear = 0;
            queue[rear] = data;
        }
        else if (rear == size - 1 && front != 0) {
            rear = 0;
            queue[rear] = data;
        }
        else {
            rear++;
            queue[rear] = data;
        }

        cout << "Enqueued: " << data << endl;
    }
    int deQueue() {
        if (front == -1) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        int temp = queue[front];

        if (front == rear) {
            front = rear = -1;
        }
        else if (front == size - 1) {
            front = 0;
        }

        else {
            front++;
        }

        return temp;
    }
    void displayQueue() {
        if (front == -1) {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << "Elements in the circular queue are: ";

        if (rear >= front) {
            for (int i = front; i <= rear; i++)
                cout << queue[i] << " ";
        } else {
            for (int i = front; i < size; i++)
                cout << queue[i] << " ";
            for (int i = 0; i <= rear; i++)
                cout << queue[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    CircularQueue q(5);

    q.enQueue(14);
    q.enQueue(22);
    q.enQueue(13);
    q.enQueue(-6);

    q.displayQueue();

    int x = q.deQueue();
    if (x != -1)
        cout << "Deleted value = " << x << endl;

    x = q.deQueue();
    if (x != -1)
        cout << "Deleted value = " << x << endl;

    q.displayQueue();

    q.enQueue(9);
    q.enQueue(20);
    q.enQueue(5);

    q.displayQueue();

    q.enQueue(20); // Should show "Queue is Full"

    return 0;
}
