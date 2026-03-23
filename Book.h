//
// Created by aldov on 3/18/2026.
//

#ifndef POINTERS_LINKEDLIST_LAB_BOOK_H
#define POINTERS_LINKEDLIST_LAB_BOOK_H

#include <string>

class Book {
private:
    std::string title;
    std::string author;
    double price;
    int year;

public:
    // Constructor
    Book(const std::string& title, const std::string& author, double price, int year);

    // Getter methods
    std::string getTitle() const;
    std::string getAuthor() const;
    double getPrice() const;
    int getYear() const;

    // Method to display book information
    void displayInfo() const;
};

#endif //POINTERS_LINKEDLIST_LAB_BOOK_H