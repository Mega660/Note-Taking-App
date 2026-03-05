# 📝 Note Taking App (C++)

A console-based Note Taking Application built with C++ that allows users to create, view, edit, and delete notes. Notes are saved to a file so they remain available even after the program is closed.


# Description

The Note Taking App is a simple C++ console program designed to help users store and manage personal notes.

Each note contains a title and **content, and all notes are saved to a text file (`notes.txt`) for persistent storage.
When the program starts, it automatically loads existing notes from the file so users can continue managing them.

This project demonstrates important programming concepts such as:

* Object-Oriented Programming
* File Handling
* Data Persistence
* Vector Data Structures
* Console-based User Interaction

# Features

 Add new notes
 View all saved notes
 View full note content
 Edit existing notes
 Delete notes
 Automatic file saving
 Notes stored permanently in a text file


# Technologies Used

* C++
* Standard Template Library (STL)
* Vectors
* File Handling (ifstream / ofstream)
* Object-Oriented Programming

# Project Structure

Note-Taking-App/
│
├── main.cpp
├── notes.txt
└── README.md


File Explanation

* `main.cpp` → Contains the main program logic
* `notes.txt` → Stores all saved notes
* `README.md` → Documentation for the project

#How to Run

### Compile the program

g++ main.cpp -o notes_app

### Run the program

./notes_app

# Example Program Menu

=== NOTE TAKING APP ===
1. Add Note
2. View Notes
3. Edit Note
4. Delete Note
5. Exit
Choose option:

# 📌 Example Usage

### Adding a Note

Enter note title: Meeting
Enter note content: Discuss project deadline
Note added successfully.

### Viewing Notes

--- Notes ---
1. Meeting
2. Study Plan


### Viewing Note Content


Title: Meeting
Content:
Discuss project deadline

# Concepts Practiced

This project helps practice:

* Classes and Objects
* File input/output
* Dynamic data storage with vectors
* Menu-driven applications
* String manipulation

# Possible Improvements

Future enhancements could include:

* Search notes by title
* Add date and time to notes
* Multi-line note content support
* Password protection
* Note categories or tags
* Graphical User Interface (GUI)

# 👨‍💻 Author

Amenyo Richard

Computer Science Student
UI/UX Designer | Front-End Developer | Software Developer
