//
// Created by aldov on 3/18/2026.
//
#include "Inventory.h"
#include <iostream>


Inventory::Inventory() : head(nullptr) {}

//Start of the method that adds a book to the inventory
void Inventory::addBook(Book* bookPtr) {
    if (bookPtr == nullptr) {
        return;
    }

    Node* newNode = new Node(bookPtr);

    if (head == nullptr || bookPtr->getTitle() < head->data->getTitle()) {
        newNode->next = head;
        head = newNode;
    }
    else {
        Node* curr = head;
        Node* prev = nullptr;

        while (curr != nullptr && curr->data->getTitle() < bookPtr->getTitle()) {
            prev = curr;
            curr = curr->next;
        }
        newNode->next = curr;
        prev->next = newNode;
    }
}
//Goes through inventory objects by deleting each book and resetting the head pointer
Inventory::~Inventory() {
    Node* curr = head;
    while (curr != nullptr) {
        Node* nextNode = curr->next;

        delete curr->data;
        delete curr;

        curr = nextNode;
    }
    head = nullptr;
}
//Displays the first book and then moves on to the others until the end of the list
void Inventory::displayAll() const {
    Node* curr = head;

    while (curr != nullptr) {
        curr->data->displayInfo();
        curr = curr->next;
    }
}
//Goes through the linked list and finds a book with a matching title.
void Inventory::removeBook(const std::string& title) {
    Node* curr = head;
    Node* prev = nullptr;
    
    while (curr != nullptr) {
        if (curr->data->getTitle() == title) {
            if (prev == nullptr) {
                head = curr->next;
            } else {
                prev->next = curr->next;
            }
            delete curr->data;
            delete curr;
            return;
        }

        prev = curr;
        curr = curr->next;
    }
}
//Counts how many nodes or books are in the linked list
size_t Inventory::getBookCount() const {
    size_t count = 0;
    Node* curr = head;

    while (curr != nullptr) {
        ++count;
        curr = curr->next;
    }

    return count;
}
//Searches the linked list for a matching title
Book* Inventory::findBook(const std::string& title) const {
    Node* curr = head;

    while (curr != nullptr) {
        if (curr->data->getTitle() == title) {
            return curr->data;
        }
        curr = curr->next;
    }

    return nullptr;
}
//Checks whether the inventory has any books
bool Inventory::isEmpty() const {
    return head == nullptr;
}