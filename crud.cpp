#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Step 1: Define Task class
class Task {
public:
    int id;
    string title;
    string description;

    void display() const {
        cout << "ID: " << id << ", Title: " << title 
             << ", Description: " << description << endl;
    }
};

// Global task list
vector<Task> tasks;
int nextId = 1;

// Step 2: Create a new task
void createTask() {
    string title, description;

    cin.ignore(); // clear buffer
    cout << "Enter task title: ";
    getline(cin, title);

    cout << "Enter task description: ";
    getline(cin, description);

    Task newTask;
    newTask.id = nextId++;
    newTask.title = title;
    newTask.description = description;

    tasks.push_back(newTask);

    cout << "Task added successfully!" << endl;
}

// Step 3: View tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks found." << endl;
        return;
    }

    cout << "\n--- Task List ---" << endl;
    for (const auto &task : tasks) {
        task.display();
    }
}

// Step 4: Update task
void updateTask() {
    int id;
    cout << "Enter Task ID to update: ";
    cin >> id;

    for (auto &task : tasks) {
        if (task.id == id) {
            cin.ignore(); // clear buffer
            string newTitle, newDesc;

            cout << "Enter new title (leave empty to keep unchanged): ";
            getline(cin, newTitle);
            if (!newTitle.empty()) task.title = newTitle;

            cout << "Enter new description (leave empty to keep unchanged): ";
            getline(cin, newDesc);
            if (!newDesc.empty()) task.description = newDesc;

            cout << "Task updated successfully!" << endl;
            return;
        }
    }
    cout << "Task not found." << endl;
}

// Step 5: Delete task
void deleteTask() {
    int id;
    cout << "Enter Task ID to delete: ";
    cin >> id;

    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->id == id) {
            tasks.erase(it);
            cout << "Task deleted successfully!" << endl;
            return;
        }
    }
    cout << "Task not found." << endl;
}

int main() {
    bool exit = false;
    while (!exit) {
        cout << "\n--- Task Manager ---" << endl;
        cout << "1. Create Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Update Task" << endl;
        cout << "4. Delete Task" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose an option: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1: createTask(); break;
            case 2: viewTasks(); break;
            case 3: updateTask(); break;
            case 4: deleteTask(); break;
            case 5: exit = true; break;
            default: cout << "Invalid option. Try again." << endl;
        }
    }

    return 0;
}
