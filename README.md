# ✅ To-Do List Project (C++)

A console-based **To-Do List application** implemented in C++, using **classes** and **file system** to store tasks persistently.

---

## 🚀 Features
- Add new tasks
- Edit tasks
- Delete tasks
- Mark tasks as Done or Pending
- Display all tasks
- Save tasks to a file (`tasks.txt`) to persist between sessions

---

## 🧠 Concepts Used
- Classes & Objects
- Encapsulation
- File Handling (`fstream`)
- Basic OOP design

---

## 📂 File Structure
- `main.cpp` → main program
- `Task.h` / `Task.cpp` → Task class definition and implementation
- `ToDoList.h` / `ToDoList.cpp` → To-Do List class
- `tasks_example.txt` → example file showing format of tasks

> **Note:** `tasks.txt` will be created automatically by the program to store tasks. Do **not** upload `tasks.txt` to GitHub as it changes dynamically.

---

## ▶️ How to Run
1. Clone the repository
2. Compile all `.cpp` files using a C++ compiler:
```bash
g++ *.cpp -o todo
