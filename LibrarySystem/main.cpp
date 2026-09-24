#include "Library.h"
#include "Logger.h"
#include <iostream>
#include <string>

int main() {
	
	std::string libraryName = "Campus Library";
	Services::Library library(libraryName);

	std::string title1 = "Clean Code";
	std::string author1 = "Robert C. Martin";
	Models::Book book1(title1, author1, 101);
	std::string title2 = "Effective C++";
	std::string author2 = "Scott Meyers";
	Models::Book book2(title2, author2, 102);
	std::string title3 = "The C++ Programming Language";
	std::string author3 = "Bjarne Stroustrup";
	Models::Book book3(title3, author3, 103);

	library.addBook(book1);
	library.addBook(book2);
	library.addBook(book3);


	std::cout << "\n\t";
	Utility::Logger::info("All books after adding:");
	library.displayBooks();


	library.borrowBook(102);
	std::cout << "\n\n\t";
	Utility::Logger::info("After borrowing book 102:");
	library.displayBooks();
	std::cout << "\n";


	library.returnBook(102);
	std::cout << "\n\n\t";
	Utility::Logger::info("After returning book 102:");
	library.displayBooks();
	std::cout << "\n";

	
	library.removeBook(101);
	std::cout << "\n\n\t";
	Utility::Logger::info("After removing book 101:");
	library.displayBooks();
	std::cout << "\n";
}