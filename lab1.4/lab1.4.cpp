// lab1.4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include "Stack.h"

using namespace std;

void SortTrain(Stack& source, Stack& direction1, Stack& direction2)
{
    int wagon;

    while (!source.IsEmpty())
    {
        source.Pop(wagon);

        if (wagon == 1)
            direction1.Push(wagon);
        else
            direction2.Push(wagon);
    }
}

void ReadFromFile(Stack& train)
{
    ifstream file("train.txt");

    if (!file)
    {
        cout << "File not found!\n";
        return;
    }

    int value;

    while (file >> value)
    {
        if (value == 1 || value == 2)
            train.Push(value);
    }

    file.close();
}

int main()
{
    Stack train(50);
    Stack dir1(50);
    Stack dir2(50);

    int choice;

    do
    {
        cout << "\n=============================\n";
        cout << " Railway Sorting Simulation\n";
        cout << "=============================\n";

        cout << "1 - Input train from keyboard\n";
        cout << "2 - Input train from file\n";
        cout << "3 - Display current train\n";
        cout << "4 - Sort train\n";
        cout << "5 - Display direction 1\n";
        cout << "6 - Display direction 2\n";
        cout << "0 - Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice < 0 || choice > 6)
        {
            cout << "Invalid option! Try again.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            train.Read();
            break;

        case 2:
            ReadFromFile(train);
            break;

        case 3:
            train.Display();
            break;

        case 4:
            SortTrain(train, dir1, dir2);
            cout << "Sorting completed!\n";
            break;

        case 5:
            cout << "Direction 1 wagons:\n";
            dir1.Display();
            break;

        case 6:
            cout << "Direction 2 wagons:\n";
            dir2.Display();
            break;
        }

    } while (choice != 0);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
