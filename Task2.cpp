#include <iostream>
#include <fstream>
#include <string>
using namespace std;
const int MAX_BOOKS = 100;   // Maximum number of books library can hold
class Book
{
	private:
    	int bookID;
    	string title;
    	string author;
    	int quantity;
	public:
    	Book()
		{
        	bookID = 0;
        	title = "";
        	author = "";
        	quantity = 0;
    	}
    	Book(int id, string t, string a, int q)
		{
        	bookID = id;
        	title = t;
        	author = a;
        	quantity = q;
    	}
    // Input book details
    void inputBook() 
	{
        cout << "\n--- Add a New Book ---\n";
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author's Name: ";
        getline(cin, author);
        cout << "Enter Quantity (number of copies): ";
        cin >> quantity;
        cout << "Book has been added successfully.\n";
    }
    // Display book details
    void displayBook()
	{
        cout << "\n---------------------------\n";
        cout << "Book ID   : " << bookID << endl;
        cout << "Title     : " << title << endl;
        cout << "Author    : " << author << endl;
        cout << "Available : " << quantity << endl;
    }
    int getBookID() 
	{
        return bookID;
    }
    void borrowBook() 
	{
        if (quantity > 0) 
		{
            quantity--;
            cout << "The book has been issued successfully.\n";
        } 
		else 
		{
            cout << "This book is currently not available.\n";
        }
    }
    void returnBook() 
	{
        quantity++;
        cout << "Thank you. The book has been returned successfully.\n";
    }
    // Save book to file
    void saveToFile(ofstream &outFile) 
	{
        outFile << bookID << endl;
        outFile << title << endl;
        outFile << author << endl;
        outFile << quantity << endl;
    }
    // Load book from file
    void loadFromFile(ifstream &inFile) 
	{
        inFile >> bookID;
        inFile.ignore();
        getline(inFile, title);
        getline(inFile, author);
        inFile >> quantity;
        inFile.ignore();
    }
};
// Function Prototypes
void loadBooks(Book books[], int &count);
void saveBooks(Book books[], int count);
int main() 
{
    Book books[MAX_BOOKS];
    int bookCount = 0;
    int choice;
    // Load books when program starts
    loadBooks(books, bookCount);
    do 
	{
        cout << "\n==============================\n";
        cout << "      Library Management       \n";
        cout << "==============================\n";
        cout << "1. Add a New Book\n";
        cout << "2. View All Books\n";
        cout << "3. Borrow a Book\n";
        cout << "4. Return a Book\n";
        cout << "5. Save & Exit\n";
        cout << "------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) 
		{
        	case 1:
            	if (bookCount < MAX_BOOKS) 
				{
                	books[bookCount].inputBook();
                	bookCount++;
            	} 
				else 
				{
                	cout << "The library has reached its maximum capacity.\n";
            	}
           		break;
        	case 2:
            	if (bookCount == 0) 
				{
                	cout << "\nNo books are currently available in the library.\n";
            	} 
				else 
				{
                	cout << "\n--- List of Available Books ---\n";
                	for (int i = 0; i < bookCount; i++) 
					{
                    	books[i].displayBook();
                	}
            	}
            	break;
        	case 3: 
			{
            	int id;
            	cout << "Enter the Book ID to borrow: ";
            	cin >> id;
            	bool found = false;
            	for (int i = 0; i < bookCount; i++) 
				{
                	if (books[i].getBookID() == id) 
					{
                    	books[i].borrowBook();
                    	found = true;
                    	break;
                	}
            	}
            if (!found) cout << "No book with this ID exists in the library.\n";
            break;
        	}
        	case 4: 
			{
            	int id;
            	cout << "Enter the Book ID to return: ";
            	cin >> id;
            	bool found = false;
            	for (int i = 0; i < bookCount; i++) 
				{
                	if (books[i].getBookID() == id) 
					{
                    	books[i].returnBook();
                    	found = true;
                    	break;
                	}
            	}
            	if (!found) cout << "No book with this ID exists in the records.\n";
            	break;
        	}
        	case 5:
            	saveBooks(books, bookCount);
            	cout << "\nAll changes have been saved. Exiting the program...\n";
            	break;
        	default:
            cout << "Invalid choice. Please enter a number between 1 and 5.\n";
        	}
    } 
	while (choice != 5);
    return 0;
}
// Save all books to file
	void saveBooks(Book books[], int count) 
	{
    	ofstream outFile("library.txt");
    	if (!outFile) 
		{
        	cout << "Error: Unable to save data to file.\n";
        	return;
    	}
    	outFile << count << endl;
    	for (int i = 0; i < count; i++) 
		{
        	books[i].saveToFile(outFile);
    	}
    outFile.close();
	}

// Load all books from file
	void loadBooks(Book books[], int &count) 
	{
    	ifstream inFile("library.txt");
    	if (!inFile) 
		{
        	cout << "No saved data found. Starting with an empty library.\n";
        	return;
    	}
    	inFile >> count;
    	inFile.ignore();
    	for (int i = 0; i < count; i++) 
		{
        	books[i].loadFromFile(inFile);
    	}
    	inFile.close();
    	cout << count << " books loaded from the saved records.\n";
	}
