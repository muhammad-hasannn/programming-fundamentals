#include "Library.h"
#include "Constant.h"
#include "Logger.h"

#include <iostream>
#include <string>

Services::Library::Library(std::string& name) : name(name), bookCount(0), head(nullptr), tail(nullptr) {}

Services::Library::~Library() {
	Node* curr = head;
	while (curr != nullptr) {
		Node* next = curr->next;
		delete curr;
		curr = next;
	}
}

void Services::Library::addBook(const Models::Book& val) {
	if (head == nullptr) {
		head = tail =  new Node(val);
		bookCount++;
		Utility::Logger::success("Book added.");
	}
	else if (bookCount == Constants::MAX_BOOKS) {
		Utility::Logger::error("Library is full.");
	}
	else { // adding at the end
		Node* newNode = new Node(val);
		newNode->pre = tail;
		tail->next = newNode;
		tail = newNode;
		bookCount++;
		Utility::Logger::success("Book added.");
	}
}

void Services::Library::removeBook(const int target) {
	if (head == nullptr) {
		Utility::Logger::error("No book in library.");
		return;
	}
	
	// simply traversal
	Node* temp = head;
	while (temp != nullptr) {
		if (temp->data.getId() == target) {
			break;
		}
		temp = temp->next;
	}

	if (temp == nullptr) {
		Utility::Logger::error("Book not found.");
		return;
	}

	if (temp == head) {
		head = head->next;
		if (head != nullptr) {
			head->pre = nullptr;
		}
		else {
			tail = nullptr;
		}
	}
	else if (temp == tail) {
		tail = tail->pre;
		if (tail != nullptr) { // means we are on a node
			tail->next = nullptr;
		}
	}
	else {
		temp->pre->next = temp->next;
		temp->next->pre = temp->pre;
	}

	delete temp;
	bookCount--;
	Utility::Logger::success("Book removed.");	
}

bool Services::Library::borrowBook(const int target) {
	if (head == nullptr) {
		std::cout << "There are no books in library to borrow.\n";
		return false;
	}
	
	// simply traversal
	Node* temp = head;
	while (temp != nullptr) {
		if (temp->data.getId() == target) {
			break;
		}
		temp = temp->next;
	}

	if (temp == nullptr) {
		std::cout << "Book not found.\n";
		return false;
	}

	if (temp->data.getAvailability() == true) {
		temp->data.setAvailability(false);
		Utility::Logger::success("Book borrowed successfully. (availability status updated)");
		return true;
	}
	else {
		std::cout << "Book is already borrowed:(\n";
		return false;
	}
}

bool Services::Library::returnBook(const int target) {
	if (head == nullptr) {
		std::cout << "There are no books in library, so how can you return idiot.\n";
		return false;
	}

	// simply traversal
	Node* temp = head;
	while (temp != nullptr) {
		if (temp->data.getId() == target) {
			break;
		}
		temp = temp->next;
	}

	if (temp == nullptr) {
		std::cout << "Book does not belong to this library.\n";
		return false;
	}

	if (temp->data.getAvailability() == false) {
		temp->data.setAvailability(true);
		std::cout << "Book returned successfully. (availability status updated)\n";
		return true;
	}
	else {
		std::cout << "This book wasn't borrowed nigga.\n";
		return false;
	}
}

void Services::Library::displayBooks() const {
	if (head == nullptr) { 
		Utility::Logger::info("Library is empty.");
		return;
	}

	Node* current = head;
	while (current != nullptr) {
		current->data.showDetails();
		current = current->next;
	}
}

