#include<iostream>
#include<string>
#include"Task.h"
#include"todolist.h"
using namespace std;
int main() {
	todolist y;
	int choice;
    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. Remove Task\n";
        cout << "3. Display All Tasks\n";
        cout << "4. Display Completed Tasks\n";
        cout << "5. Search Task\n";
        cout << "6. mark task as done\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int id1;
            string title;
            string des;
            cout << "Enter the number of task : ";
            cin >> id1;
            cout << "Enter the title of task : ";
            cin.ignore();
            getline(cin, title);
            cout << "Enter the description of task : ";
            getline(cin, des);
            Task t(id1, title, des);
            y.addtask(t);
            cout << "------------------------------------------";
            break;
        }
        case 2: {
            int id2;
            cout << "Enter the id of the task you want to remove : ";
            cin >> id2;
            y.removetask(id2);
            cout << "------------------------------------------";
            break;
        }
        case 3: {
            y.displayalltsks();
            cout << "------------------------------------------";
            break;
        }
        case 4: {
            y.display_completed_tasks();
            cout << "------------------------------------------";
            break;
        }
        case 5: {
            int id3;
            cout << "Enter id of the task you want to search for it : ";
            cin >> id3;
            y.searchtask(id3);
            cout << "------------------------------------------";
            break;
        }
        case 6: {
            int id;
            cout << "Enter the id of the task you want to mark it as done : ";
            cin >> id;
            y.donetask(id);
            break;
        }
        case 7: {
            cout << "Exiting... Bye!\n";
            break;
        }
        default:
            cout << "Invalid choice, try again!\n";
        }
    } while (choice != 7);
}
