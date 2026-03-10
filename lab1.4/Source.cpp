#include "Stack.h"
#include <iostream>

using namespace std;

Stack::Stack()
{
    data = nullptr;
    size = 0;
    top = -1;
}

Stack::Stack(int s)
{
    Init(s);
}

Stack::~Stack()
{
    delete[] data;
}

int Stack::GetSize() const
{
    return size;
}

int Stack::GetTop() const
{
    return top;
}

bool Stack::SetSize(int value)
{
    if (value <= 0)
        return false;

    Init(value);
    return true;
}

void Stack::Init(int s)
{
    if (s <= 0)
        return;

    size = s;
    top = -1;
    data = new int[size];
}

bool Stack::IsEmpty() const
{
    return top == -1;
}

bool Stack::IsFull() const
{
    return top == size - 1;
}

bool Stack::Push(int value)
{
    if (IsFull())
        return false;

    data[++top] = value;
    return true;
}

bool Stack::Pop(int& value)
{
    if (IsEmpty())
        return false;

    value = data[top--];
    return true;
}

void Stack::Read()
{
    int n;
    int value;

    cout << "Enter number of wagons: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        do
        {
            cout << "Enter wagon type (1 or 2): ";
            cin >> value;

            if (value != 1 && value != 2)
                cout << "Error! Wagon type must be 1 or 2. Try again.\n";

        } while (value != 1 && value != 2);

        if (!Push(value))
        {
            cout << "Stack overflow!\n";
            break;
        }
    }
}

void Stack::Display() const
{
    if (IsEmpty())
    {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements:\n";

    for (int i = top; i >= 0; i--)
        cout << data[i] << " ";

    cout << endl;
}

string Stack::toString() const
{
    string result;

    for (int i = top; i >= 0; i--)
        result += to_string(data[i]) + " ";

    return result;
}