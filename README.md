Library Management System 📚
A command-line based Library Management System built in C++ as part of my training project at JMIT Radaur.
Features ✨

Add New Books - Add books with title and author information
Display All Books - View complete library inventory with status
Search Books - Find books by title
Issue Books - Mark books as issued to users
Return Books - Process book returns
Delete Books - Remove books from the system (only if not issued)
Input Validation - Robust error handling for smooth user experience

Technologies Used 💻

Language: C++
Concepts:

Object-Oriented Programming (Classes & Objects)
Vectors (Dynamic Arrays)
File I/O operations
Exception Handling
STL (Standard Template Library)



Project Structure 📁
Library-Management-System/
│
├── library_management.cpp    # Main source code
├── README.md                  # Project documentation
└── .gitignore                 # Git ignore file
Installation & Setup 🚀
Prerequisites

C++ Compiler (g++/MinGW for Windows, gcc for Linux/Mac)
Git (optional, for cloning)

Steps to Run

Clone the repository:

bash   git clone https://github.com/YOUR_USERNAME/Library-Management-System.git
   cd Library-Management-System

Compile the code:

bash   g++ library_management.cpp -o library_management

Run the program:

Windows:



bash     library_management.exe

Linux/Mac:

bash     ./library_management
Usage 📖
After running the program, you'll see a menu with the following options:
========================================
    LIBRARY MANAGEMENT SYSTEM
========================================
1. Add New Book
2. Display All Books
3. Search Book by Title
4. Issue Book
5. Return Book
6. Delete Book
7. Exit
========================================
Simply enter the number corresponding to your desired action.
Screenshots 📸
Add screenshots of your running program here
Code Highlights 🌟
Book Class
cppclass Book {
private:
    int bookID;
    string title;
    string author;
    bool isIssued;
public:
    // Methods for book operations
};
Library Class
cppclass Library {
private:
    vector<Book> books;
    int nextBookID;
public:
    // Methods for library management
};
Future Enhancements 🔮

 Add student/member management
 Implement due date tracking
 Add fine calculation for late returns
 Save data to file (persistence)
 Add book categories/genres
 Generate reports
 GUI implementation

Training Details 📝

Institution: JMIT Radaur
Department: Computer Science & Engineering
Affiliated to: Kurukshetra University Kurukshetra
Training Period: July 10, 2023 onwards
Student: Hitika (1222073)

What I Learned 📚
Through this project, I gained hands-on experience with:

Object-Oriented Programming principles
C++ STL containers (vectors)
Memory management in C++
Error handling and input validation
Software design patterns
Version control with Git

Contributing 🤝
Contributions, issues, and feature requests are welcome!

Fork the project
Create your feature branch (git checkout -b feature/AmazingFeature)
Commit your changes (git commit -m 'Add some AmazingFeature')
Push to the branch (git push origin feature/AmazingFeature)
Open a Pull Request

License 📄
This project is created for educational purposes as part of B.Tech training requirements.
Contact 📧
Hitika
Email: [hitikagautam004@gmail.com](mailto:hitikagautam004@gmail.com)
Student ID: 1222073
Institution: JMIT Radaur
