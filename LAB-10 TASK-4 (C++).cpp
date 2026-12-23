#include <iostream>
using namespace std;

struct Queue
{
    int arr[5];
    int front, rear;
};

int dequeue(Queue &q)
{
    if(q.front == -1)
    {
        cout << "Queue is empty" << endl;
        return -1;
    }

    int value = q.arr[q.front];

    if(q.front == q.rear)
    {
        q.front = -1;
        q.rear = -1;
    }
    else
    {
        q.front++;
    }

    return value;
}

int main()
{
    Queue q;

    q.front = -1;
    q.rear = -1;

    cout << "Trying to dequeue:" << endl;

    dequeue(q);

    return 0;
}
