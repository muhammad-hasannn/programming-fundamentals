#pragma once

#include "Book.h"

namespace Services {

class Library {
private:
	std::string name;
	int bookCount;
	struct Node {
		Models::Book data;
		Node* pre;
		Node* next;

		explicit Node(const Models::Book& data) : data(data), pre(nullptr), next(nullptr) {}
	};
	Node* head;
	Node* tail;

public:
	explicit Library(std::string& name);
	~Library();

	void addBook(const Models::Book& val);
	void removeBook(const int target);
	bool borrowBook(const int target); // basically chages availability
	bool returnBook(const int target);
	void displayBooks() const;

};

}
