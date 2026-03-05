//stack.h
#pragma once
#include <string>
using namespace std;

struct Point
{
    int x;
    int y;
};

class Stack
{
private:
    Point* arr;
    int size;
    int top;

public:
    int getSize() const;
    int getTop() const;

    void setSize(int value);
    void setTop(int value);

    void Init(int s);
    void Read();
    void Display() const;
    string toString() const;

    bool isEmpty() const;
    bool isFull() const;

    void push(Point p);
    Point pop();
};