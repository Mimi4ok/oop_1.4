#pragma once
#include <string>

class Stack
{
private:
    int* data;
    int size;
    int top;

public:

    Stack();
    Stack(int s);
    ~Stack();

    int GetSize() const;
    int GetTop() const;

    bool SetSize(int value);

    void Init(int s);

    bool Push(int value);
    bool Pop(int& value);

    bool IsEmpty() const;
    bool IsFull() const;

    void Read();
    void Display() const;
    std::string toString() const;
};