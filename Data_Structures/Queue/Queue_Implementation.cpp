#include <bits/stdc++.h>
using namespace std;

// Structure representing a Queue.
// A queue follows FIFO (First In, First Out).
// The first element inserted is the first element removed.
struct Queue
{
    int front;        // Index of the first element in the queue.
    int rear;         // Index of the last element in the queue.
    int queue_size;   // Maximum capacity of the queue.
    int *items;       // Dynamically allocated array that stores queue elements.
};

// Creates a queue with the given capacity.
Queue *createQueue(int size)
{
    Queue *q = new Queue;

    q->front = 0;
    q->rear = -1;              // -1 means no element has been inserted yet.
    q->queue_size = size;
    q->items = new int[size];  // Allocates memory for the queue elements.

    return q;
}

// Checks whether the queue is empty.
// When rear becomes smaller than front, no elements remain.
bool isEmpty(Queue *q)
{
    return q->rear < q->front;
}

// Checks whether the rear has reached the last available array position.
bool isFull(Queue *q)
{
    return q->rear == q->queue_size - 1;
}

// Inserts an element at the rear of the queue.
void enqueue(Queue *q, int x)
{
    // Cannot insert another element when the array is full.
    if (isFull(q))
    {
        cout << "Queue Overflow" << endl;
        return;
    }

    // Increment rear and insert the new element at that position.
    q->items[++q->rear] = x;
}

// Removes and returns the front element of the queue.
int dequeue(Queue *q)
{
    // Cannot remove an element from an empty queue.
    if (isEmpty(q))
    {
        cout << "Queue Underflow" << endl;
        return -1;
    }

    // Return the front element, then move front to the next position.
    return q->items[q->front++];
}

// Returns the front element without removing it.
int peek(Queue *q)
{
    if (isEmpty(q))
        return -1;

    return q->items[q->front];
}

int main()
{
    Queue *q = createQueue(5);

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);

    cout << peek(q) << endl;     // 10

    cout << dequeue(q) << endl;  // 10
    cout << dequeue(q) << endl;  // 20

    cout << peek(q) << endl;     // 30

    return 0;
}
