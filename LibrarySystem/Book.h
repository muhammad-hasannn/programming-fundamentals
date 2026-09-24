#pragma once

#include<string>

namespace Models {

class Book {
private:
	std::string title;
	std::string author;
	int id;
	bool isAvailable;

public:
	Book(const std::string& title, const  std::string& author, int id);
	~Book();

	std::string getTitle() const;
	std::string getAuthor() const;
	int getId() const;
	bool getAvailability() const;
	void showDetails() const;

	void setAvailability(bool newStatus);
};

}