#include <iostream>

#include "TodoList.hpp"

using namespace std;

bool isEmpty(const string& text)

{

    for (int i = 0; i < text.length(); i++)

    {
        if (text[i] != ' ')

        {
            return false;
        }
    }
    return true;
}

TodoList::TodoList()

{
    size = 0;

    for (bool & i : done)

    {
        i = false;
    }
}

void TodoList::add(const string& taskName)
{
    if (size >= 100)

    {
        cout << "List is full\n";

        return;
    }

    if (taskName.empty() || isEmpty(taskName))

    {
        cout << "Invalid task\n";

        return;
    }

    tasks[size] = taskName;

    done[size] = false;

    size++;
}

void TodoList::complete(const string& taskName)

{
    bool found = false;

    for (int i = 0; i < size; i++)

    {
        if (tasks[i] == taskName)

        {
            done[i] = true;

            found = true;

            cout << "Completed: " << tasks[i] << endl;
        }
    }

    if (!found)

    {
        cout << "Task not found\n";
    }
}

void TodoList::all() const

{
    if (size == 0)

    {
        cout << "Empty list\n";

        return;
    }

    for (int i = 0; i < size; i++)

    {
        cout << "- " << tasks[i];

        if (done[i])

        {
            cout << " [DONE]";
        }

        cout << endl;
    }
}

void TodoList::complete() const

{
    bool found = false;

    for (int i = 0; i < size; i++)

    {
        if (done[i])

        {
            cout << "- " << tasks[i] << endl;

            found = true;
        }
    }

    if (!found)

    {
        cout << "No completed tasks\n";
    }
}

void TodoList::incomplete() const

{
    bool found = false;

    for (int i = 0; i < size; i++)

    {
        if (!done[i])

        {
            cout << "- " << tasks[i] << endl;

            found = true;
        }
    }

    if (!found)

    {
        cout << "No incomplete tasks\n";
    }
}

void TodoList::clear()

{
    size = 0;

    cout << "List cleared\n";
}