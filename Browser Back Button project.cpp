
#include <iostream>
#include <string>
using namespace std;

class Stack
{
private:
    string pages[100];
    int top;

public:

    Stack()
    {
        top = -1;
    }

    void push(string page)
    {
        if (top == 99)
        {
            cout << "History is full\n";
            return;
        }

        top++;
        pages[top] = page;
    }

    string pop()
    {
        string page = pages[top];
        top--;
        return page;
    }

    bool isEmpty()
    {
        return top == -1;
    }
};

int main()
{
    Stack history;

    string current = "home";
    string page;

    int choice;

    do
    {
        cout << "\n1. Visit page\n";
        cout << "2. Back\n";
        cout << "3. Current page\n";
        cout << "0. Exit\n";

        cout << "Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "URL: ";
            cin >> page;

            history.push(current);
            current = page;
        }

        else if (choice == 2)
        {
            if (history.isEmpty())
            {
                cout << "No previous page\n";
            }
            else
            {
                current = history.pop();

                cout << "You are now on: "
                    << current << endl;
            }
        }

        else if (choice == 3)
        {
            cout << "Current page: "
                << current << endl;
        }

    } while (choice != 0);

    return 0;
}
