#pragma once
#include<iostream>
#include<string>
#include<vector>
#include<fstream>
#include"Task.h"
class todolist {
private:
	vector<Task>tasks;
	int numberoftasks=0;
public:
	todolist() {
		loadfromfile();
	}
	void addtask(Task t) {
		tasks.push_back(t);
		numberoftasks++;
		cout << " task added successfully \n";
		savetask();
	}
	void removetask(int id) {
		for (int i = 0; i < size(tasks); i++) {
			if (tasks[i].getid() == id) {
				tasks.erase(tasks.begin()+i);
				cout << "Task removed successfully";
				savetask();
				return;
			}
		}
		cout << "task not found";
	}
	void displayalltsks() {
		if (tasks.empty()) {
			cout << "there is no tasks";
			return;
		}
		for (int i = 0; i < size(tasks); i++) {
			tasks[i].displaytask();
		}
	}
	void display_completed_tasks() {
		bool x = false;
		for (int i = 0; i < size(tasks); i++) {
			if (tasks[i].getstatus() == true) {
				tasks[i].displaytask();
				x = true;
			}

		}if (x == false) cout << "there is no completed tasks\n";
	}
	void searchtask(int id) {
		for (int i = 0; i < size(tasks); i++) {
			if (tasks[i].getid() == id) {
				tasks[i].displaytask();
				return;
			}
		}
		cout << "the task not found";
	}
	void donetask(int id) {
		for (int i = 0; i < size(tasks); i++) {
			if (tasks[i].getid() == id) {
				tasks[i].markasdone();
				cout << "Task marked as done successfully!\n";
				savetask();
				return;
			}
		}
		cout << "the task not found";
	}
	void savetask() {
		ofstream myfile("file.txt");
		if (!myfile) {
			cout << "can not open file to writing";
			return;
		}
		for (int i = 0; i < size(tasks); i++) {
			myfile << tasks[i].getid() << " "
				<< tasks[i].gettitle() << " "
				<< tasks[i].getdescription() << " "
				<< (tasks[i].getstatus() ? 1 : 0 )<< "\n";
		}
	}
	void loadfromfile() {
		tasks.clear();
		ifstream in("file.txt");
		if (!in)return;
		int id, status;
		string title, des;
		while (in >> id >> title >> des >> status) {
			Task t(id, title, des);
			if (status == 1) {
				t.markasdone();
			}
			tasks.push_back(t);
		}
	}
	
};
