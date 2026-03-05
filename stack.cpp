//stack.cpp
#include "stack.h"
#include <iostream>
#include <sstream>

using namespace std;

int Stack::getSize() const
{
    return size;
}

int Stack::getTop() const
{
    return top;
}

void Stack::setSize(int value)
{
    if (value > 0)
        size = value;
}

void Stack::setTop(int value)
{
    if (value >= -1 && value < size)
        top = value;
}

void Stack::Init(int s)
{
    setSize(s);
    arr = new Point[size];
    top = -1;
}

void Stack::Read()
{
    int s;
    cout << "Enter stack size: ";
    cin >> s;
    Init(s);
}

void Stack::Display() const
{
    if (top == -1)
    {
        cout << "Stack empty\n";
        return;
    }

    for (int i = 0; i <= top; i++)
        cout << "(" << arr[i].x << "," << arr[i].y << ") ";

    cout << endl;
}

string Stack::toString() const
{
    stringstream ss;

    for (int i = 0; i <= top; i++)
        ss << "(" << arr[i].x << "," << arr[i].y << ") ";

    return ss.str();
}

bool Stack::isEmpty() const
{
    return top == -1;
}

bool Stack::isFull() const
{
    return top == size - 1;
}

void Stack::push(Point p)
{
    if (!isFull())
    {
        top++;
        arr[top] = p;
    }
}

Point Stack::pop()
{
    if (!isEmpty())
    {
        return arr[top--];
    }

    return { -1, -1 };
}