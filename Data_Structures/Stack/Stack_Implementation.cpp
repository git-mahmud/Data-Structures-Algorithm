#include <bits/stdc++.h>
using namespace std;

// Structure representing a Stack.
// A stack follows LIFO (Last In, First Out).
// The last element inserted is the first element removed.
struct Stack
{
    int top;          // Stores the index of the topmost element. -1 means the stack is empty.
    int stack_size;   // Maximum number of elements the stack can hold.
    int *items;       // Dynamically allocated array that stores stack elements.
};

// Creates a stack with the given capacity.
Stack *createStack(int size)
{
    Stack *s = new Stack;

    s->top = -1;               // Initially, the stack is empty.
    s->stack_size = size;
    s->items = new int[size];  // Allocates memory for the stack elements.

    return s;
}

// Checks whether the stack contains any elements.
bool isEmpty(Stack *s)
{
    return s->top == -1;
}

// Checks whether the stack has reached its maximum capacity.
bool isFull(Stack *s)
{
    return s->top == s->stack_size - 1;
}

// Inserts an element at the top of the stack.
void push(Stack *s, int x)
{
    // Inserting into a full stack causes Stack Overflow.
    if (isFull(s))
    {
        cout << "Stack Overflow" << endl;
        return;
    }

    // Increment top first, then insert the new element.
    s->items[++s->top] = x;
}

// Removes and returns the topmost element.
int pop(Stack *s)
{
    // Cannot remove an element from an empty stack.
    if (isEmpty(s))
    {
        cout << "Stack Underflow" << endl;
        return -1;
    }

    // Return the current top element, then decrease top.
    return s->items[s->top--];
}

// Returns the topmost element without removing it.
int peek(Stack *s)
{
    if (isEmpty(s))
        return -1;

    return s->items[s->top];
}

int main()
{
    Stack *s = createStack(5);

    push(s, 5);
    push(s, 7);
    push(s, 1);
    push(s, 2);

    cout << peek(s) << endl;  // 2
    cout << pop(s) << endl;   // 2
    cout << peek(s) << endl;  // 1

    return 0;
}
