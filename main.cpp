#include <iostream>

#include <string>

#include "src/TodoList.hpp"

using namespace std;

int main()

{
    TodoList list;

    int choice = -1;

    string task;

    do

    {
        cout << "\nTodo List\n";

        cout << "1. Add task\n";

        cout << "2. Complete task\n";

        cout << "3. Show all tasks\n";

        cout << "4. Show completed tasks\n";

        cout << "5. Show incomplete tasks\n";

        cout << "6. Clear list\n";

        cout << "0. Exit\n";

        cout << "Choose: ";

        cin >> choice;

        if (cin.fail())

        {
            cin.clear();

            cin.ignore(1000, '\n');

            cout << "Please try again\n";

            continue;
        }

        cin.ignore(1000, '\n');

        if (choice == 1)

        {
            cout << " Enter task: ";

            getline(cin, task);

            list.add(task);
        }

        else if (choice == 2)

        {
            cout << " Enter task to complete: ";

            getline(cin, task);

            list.complete(task);
        }

        else if (choice == 3)

        {
            cout << "\nAll Tasks\n";

            list.all();
        }

        else if (choice == 4)

        {
            cout << "\nCompleted Tasks\n";

            list.complete();
        }

        else if (choice == 5)

        {
            cout << "\nIncomplete Tasks\n";

            list.incomplete();
        }

        else if (choice == 6)

        {
            list.clear();
        }

        else if (choice == 0)

        {
            cout << "Done!\n";
        }

        else

        {
            cout << "Try again.\n";
        }

    } while (choice != 0);

    return 0;
}