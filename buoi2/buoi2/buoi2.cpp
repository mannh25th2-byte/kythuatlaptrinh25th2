#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Author {
	int id;
	char* name = new char[30];
	char* nationality = new char[30];
	friend istream& operator >>(istream& is, Author& author) {
		cout << "Enter author infornation: " << endl;
		cout << "\t+ Enter author ID: ";
		is >> author.id;
		cout << "\t+ Enter author name: ";
		is.ignore();
		is.getline(author.name, 30);
		cout << "\t+ Enter author nationality:";
		is.ignore();
		is.getline(author.nationality, 30);
		return is;
	}
};
	struct Book {
		int id;
		char* name = new char[50];
		double price;
		Author author;
		friend ostream& operator<<(ostream& os, const Book& book) {
			os << "ID: " << book.id << endl;
			os << "Name: " << book.name << endl;
			os << "Price: " << book.price << endl;
			os << "Author Name: " << book.author.name << endl;
			return os;
		}
	};
	    friend istream& operator>>(istream& is, Book& book) {
		cout << "Enter book inforation: " << endl;
		cout << "Enter book ID: ";
		is >> book.id;
		cout << "Enter book name: ";
		is.ignore();
		is.getline(book.name,50);
		cout << "Enter book price: ";
		is >> book.price;
		is >> book.author;
		return is;
	}
void Show(const vector<Book>& books) {
	if(books.size() == 0) {
		cout << "No books available." << endl;
		return;
	}
	for (const auto& book : books) {
		cout << " Book infornation " << endl;
		cout << book;
	}
}
int main()
{
	vector<Book> books;
	do {
		system("cls");
		cout << " ----- LIBARY MANAGEMENT SYSTEM ----- " << endl;
		cout << "1. Show all book" << endl;
		cout << "2. Add a new book" << endl;
		cout << "3. Update a book" << endl;
		cout << "4. Delete a book" << endl;
		cout << "5. Search for a book by name " << endl;
		cout << "6. Export to file" << endl;
		cout << "7. Import from file " << endl;
		cout << "8. Exit" << endl;
		cout << " ----------------------------------- " << endl;
		cout << " Enter your choice : ";
		int choice;
		cin >> choice;
		switch (choice) {
		case 1: {
			cout << "Show all book" << endl;

			break;
		}
		case 2: {
			cout << "Add a new book" << endl;
			Book book;
			cin >> book;
			books.push_back(book);
			break;
		}
		case 3: {
			cout << "Update a book" << endl;

			break;
		}
		case 4: {
			cout << "Delete a book" << endl;
			break;
		}
		case 5: {
			cout << "Search for a book by name " << endl;
			break;
		}
		case 6: {
			cout << "Export to file" << endl;
			break;
		}
		case 7: {
			cout << "Import from file " << endl;
			break;
		}
		case 8: {
			cout << "Exit" << endl;
			return 0;
		}
		default: {
			cout << "Invalid choice. Please try again." << endl;
			break;
		}
		}
		system("pause");
		cout << " Press any key to continue..." << endl;
	} while (true);
	return 0;
}

