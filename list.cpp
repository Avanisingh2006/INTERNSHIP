#include <iostream>
#include <vector>
#include <string>

using namespace std;

class ToDoList {
private:
    vector<string> tasks;

public:
    // Function to add a task
    void addTask(const string& task) {
        tasks.push_back(task);
        cout << "Task added: " << task << endl;
    }

    // Function to remove a task
    void removeTask(int index) {
        if (index >= 0 && index < tasks.size()) {
            cout << "Task removed: " << tasks[index] << endl;
            tasks.erase(tasks.begin() + index);
        } else {
            cout << "Invalid task number!" << endl;
        }
    }

    // Function to display all tasks
    void displayTasks() {
        if (tasks.empty()) {
            cout << "No tasks in the list." << endl;
            return;
        }
        cout << "Your To-Do List:" << endl;
        for (int i = 0; i < tasks.size(); ++i) {
            cout << i + 1 << ". " << tasks[i] << endl;
        }
    }

    // Function to clear all tasks
    void clearTasks() {
        tasks.clear();
        cout << "All tasks have been cleared." << endl;
    }
};

int main() {
    ToDoList todoList;
    int choice;
    string task;
    int taskIndex;

    while (true) {
        // Menu
        cout << "\nTo-Do List Menu" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. Remove Task" << endl;
        cout << "3. Display Tasks" << endl;
        cout << "4. Clear All Tasks" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // Ignore any leftover newline character

        switch (choice) {
            case 1:
                cout << "Enter the task description: ";
                getline(cin, task);
                todoList.addTask(task);
                break;
            case 2:
                todoList.displayTasks();
                cout << "Enter the task number to remove: ";
                cin >> taskIndex;
                cin.ignore();
                todoList.removeTask(taskIndex - 1); // Adjust for 0-based indexing
                break;
            case 3:
                todoList.displayTasks();
                break;
            case 4:
                todoList.clearTasks();
                break;
            case 5:
                cout << "Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
    }

    return 0;
}
