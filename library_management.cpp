#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

// Book class to represent book details
class Book
{
private:
    int bookID;
    string title;
    string author;
    bool isIssued;

public:
    // Constructor
    Book(int id, string t, string a) : bookID(id), title(t), author(a), isIssued(false) {}

    // Getter functions
    int getBookID() const { return bookID; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    bool getIssuedStatus() const { return isIssued; }

    // Setter functions
    void issueBook() { isIssued = true; }
    void returnBook() { isIssued = false; }

    // Display book details
    void displayBook() const
    {
        cout << left << setw(10) << bookID
             << setw(30) << title
             << setw(25) << author
             << setw(15) << (isIssued ? "Issued" : "Available") << endl;
    }
};

// Library class to manage books
class Library
{
private:
    vector<Book> books;
    int nextBookID;

public:
    // Constructor
    Library() : nextBookID(1) {}

    // Add a new book
    void addBook()
    {
        string title, author;
        cout << "\n--- Add New Book ---\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);

        Book newBook(nextBookID++, title, author);
        books.push_back(newBook);
        cout << "\nBook added successfully! Book ID: " << nextBookID - 1 << endl;
    }

    // Display all books
    void displayAllBooks() const
    {
        if (books.empty())
        {
            cout << "\nNo books in the library!\n";
            return;
        }

        cout << "\n--- Library Books ---\n";
        cout << left << setw(10) << "Book ID"
             << setw(30) << "Title"
             << setw(25) << "Author"
             << setw(15) << "Status" << endl;
        cout << string(80, '-') << endl;

        for (const auto &book : books)
        {
            book.displayBook();
        }
    }

    // Search book by ID
    Book *searchBookByID(int id)
    {
        for (auto &book : books)
        {
            if (book.getBookID() == id)
            {
                return &book;
            }
        }
        return nullptr;
    }

    // Issue a book
    void issueBook()
    {
        int bookID;
        cout << "\n--- Issue Book ---\n";
        cout << "Enter Book ID to issue: ";
        cin >> bookID;

        Book *book = searchBookByID(bookID);
        if (book == nullptr)
        {
            cout << "\nBook not found!\n";
            return;
        }

        if (book->getIssuedStatus())
        {
            cout << "\nBook is already issued!\n";
            return;
        }

        book->issueBook();
        cout << "\nBook issued successfully!\n";
        cout << "Book: " << book->getTitle() << " by " << book->getAuthor() << endl;
    }

    // Return a book
    void returnBook()
    {
        int bookID;
        cout << "\n--- Return Book ---\n";
        cout << "Enter Book ID to return: ";
        cin >> bookID;

        Book *book = searchBookByID(bookID);
        if (book == nullptr)
        {
            cout << "\nBook not found!\n";
            return;
        }

        if (!book->getIssuedStatus())
        {
            cout << "\nThis book was not issued!\n";
            return;
        }

        book->returnBook();
        cout << "\nBook returned successfully!\n";
        cout << "Book: " << book->getTitle() << " by " << book->getAuthor() << endl;
    }

    // Search books by title
    void searchBookByTitle() const
    {
        string searchTitle;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\n--- Search Book by Title ---\n";
        cout << "Enter title to search: ";
        getline(cin, searchTitle);

        bool found = false;
        cout << "\nSearch Results:\n";
        cout << left << setw(10) << "Book ID"
             << setw(30) << "Title"
             << setw(25) << "Author"
             << setw(15) << "Status" << endl;
        cout << string(80, '-') << endl;

        for (const auto &book : books)
        {
            if (book.getTitle().find(searchTitle) != string::npos)
            {
                book.displayBook();
                found = true;
            }
        }

        if (!found)
        {
            cout << "No books found with that title.\n";
        }
    }

    // Delete a book
    void deleteBook()
    {
        int bookID;
        cout << "\n--- Delete Book ---\n";
        cout << "Enter Book ID to delete: ";
        cin >> bookID;

        for (auto it = books.begin(); it != books.end(); ++it)
        {
            if (it->getBookID() == bookID)
            {
                if (it->getIssuedStatus())
                {
                    cout << "\nCannot delete! Book is currently issued.\n";
                    return;
                }
                cout << "\nDeleting book: " << it->getTitle() << endl;
                books.erase(it);
                cout << "Book deleted successfully!\n";
                return;
            }
        }
        cout << "\nBook not found!\n";
    }
};

// Function to display menu
void displayMenu()
{
    cout << "\n========================================\n";
    cout << "    LIBRARY MANAGEMENT SYSTEM\n";
    cout << "========================================\n";
    cout << "1. Add New Book\n";
    cout << "2. Display All Books\n";
    cout << "3. Search Book by Title\n";
    cout << "4. Issue Book\n";
    cout << "5. Return Book\n";
    cout << "6. Delete Book\n";
    cout << "7. Exit\n";
    cout << "========================================\n";
    cout << "Enter your choice: ";
}

// Main function
int main()
{
    Library library;
    int choice;

    // Add some sample books for testing
    cout << "Initializing Library Management System...\n";

    while (true)
    {
        displayMenu();
        cin >> choice;

        // Input validation
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nInvalid input! Please enter a number.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            library.addBook();
            break;
        case 2:
            library.displayAllBooks();
            break;
        case 3:
            library.searchBookByTitle();
            break;
        case 4:
            library.issueBook();
            break;
        case 5:
            library.returnBook();
            break;
        case 6:
            library.deleteBook();
            break;
        case 7:
            cout << "\nThank you for using Library Management System!\n";
            cout << "Exiting...\n";
            return 0;
        default:
            cout << "\nInvalid choice! Please try again.\n";
        }
    }

    return 0;
}