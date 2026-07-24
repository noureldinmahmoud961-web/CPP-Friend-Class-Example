# Student & University - Friend Class Example (C++)

## 📝 Description
This is a simple C++ console application that demonstrates a core Object-Oriented Programming (OOP) concept: **Friend Class**.

How it works:
1.  **class student:** Contains private members `age`, `grade`, `id`, and `name`. Data is initialized via a parameterized constructor.
2.  **class university:** Declared as a `friend class` inside the student class. This gives it full permission to access the student's private members.
3.  **main():** Creates a student object `ob1(19, 90, 692500, "nour")` and uses a university object `ob2` to print all the student's details.

This project is perfect for understanding how Encapsulation and Friendship work together in C++.

## ✨ Features
- Implements Encapsulation with `private` data members
- Uses a parameterized constructor
- Demonstrates `friend class` access control
- Clean printing of object data

## 🏗️ Code Structure
- `student` -> Holds private student data + friend declaration
- `university` -> Contains `print(student ob)` method to access private data
- `main()` -> Creates objects and executes the program

## 💡 Key Concept: How `friend` Works
Normally, private members cannot be accessed from outside the class. By writing `friend class university;` inside `student`, we give `university` full access to `student`'s private members, bypassing the access restriction.

## 🚀 How to Run
1. Save the code as `main.cpp`
2. Compile it:
   ```bash
   g++ main.cpp -o app
