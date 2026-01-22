#pragma once
#include<string>
#include<iostream>
using namespace std;
class Task
{
private:
	int id; // رقم التاسك
	string title;//عنوان التاسك
	string description;//تعريف التاسك وهعمل فيها اي
	bool iscompleted=false;// التحقق من اني خلصت التاسك ولا لا
public:
	Task(int id=0 , string title = " there is no tasks", string description = "empty",bool iscompleted=false) {
		this->id = id;
		this->title = title;
		this->description = description;
		this->iscompleted = iscompleted;
	}
	void markasdone() {
		iscompleted = true;
	}
	void setid(int id) {
		this->id = id;
	}
	void settitle(string title) {
		this->title = title;
	}
	void setdescription(string description) {
		this->description = description;
	}
	void setstatus(bool status) {
		iscompleted=status;
	}
	bool getstatus() {
		return iscompleted;
	}
	int getid() {
		return id;
	}
	string gettitle() {
		return title;
	}
	string getdescription() {
		return description;
	}
	void displaytask() {
		cout<<"id : "<<getid() << endl;
		cout<<"title : "<<gettitle() << endl;
		cout <<"description : " << getdescription() << endl;
		cout << "status : " << (iscompleted ? " completed " : " not completed")<<endl;

	}
};

