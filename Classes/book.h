#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    int totalCopies;
    int availableCopies;
    double price;
public:
    // Part 1: constructors, getters, setters
    Book();
    Book(string t, string a, int copies, double p);

    string getTitle() const;
    string getAuthor() const;
    int getTotalCopies() const;
    int getAvailableCopies() const;
    double getPrice() const;
    bool setPrice(double p); // false if p < 0
    // Part 2: operations
    bool isAvailable() const;
    bool checkout(); // false if no copy is available
    bool returnCopy(); // false if all copies are already home
    double inventoryValue() const; // price * totalCopies
    void print() const;
    // Part 3: file input
    bool readFrom(istream& in); // false if a record could not be read
};
// Part 3: reads up to maxBooks books from a file, returns how many were read
int loadBooksFromFile(const string& filename, Book books[], int maxBooks);
#endif