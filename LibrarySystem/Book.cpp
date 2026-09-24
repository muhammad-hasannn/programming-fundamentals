#include "Book.h"
#include <iostream>
#include <string>

Models::Book::Book(const std::string& title, const std::string& author, int id) :
	title(title), author(author), id(id), isAvailable(true) {}

Models::Book::~Book(){}

std::string Models::Book::getAuthor() const {
	return author;
}

bool Models::Book::getAvailability() const {
	return isAvailable;
}

int Models::Book::getId() const {
	return id;
}

std::string Models::Book::getTitle() const {
	return title;
}

void Models::Book::showDetails() const {
	std::cout << "Id: " << id << " | Title: " << title << " | Author: " << author << " | Availability: " << isAvailable << "\n";
}

void Models::Book::setAvailability(bool newStatus) {
	isAvailable = newStatus;
}
