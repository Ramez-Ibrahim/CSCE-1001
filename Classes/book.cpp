#include "book.h"
#include <fstream>
#include <iomanip>

// ---------------- PART 1: constructors, getters, setters ----------------

// Default constructor: empty title and author, 0 copies, price 0.0
Book::Book() {
    // TODO
    title = "";
    author = "";
    totalCopies = 0;
    availableCopies = 0;
    price = 0.0;
}

// Parameterized constructor.
// Rules: negative copies become 0, negative price becomes 0.0,
// and a new book starts with ALL copies available.
Book::Book(string t, string a, int copies, double p) {
    // TODO
    title = t;
    author = a;
    if(copies < 0) {
        copies = 0;
    }

    if(p < 0) {
        price = 0.0;
    } else {
        price = p;
    }

    totalCopies = copies;
    availableCopies = copies;
}

// TODO: write the five getters (getTitle, getAuthor, getTotalCopies,
// getAvailableCopies, getPrice). Each is one line.
// Returns false and changes nothing if p is negative.
string Book::getTitle() const {
    return title;
}
string Book::getAuthor() const {
    return author;
}
int Book::getTotalCopies() const {
    return totalCopies;
}
int Book::getAvailableCopies() const {
    return availableCopies;
}
double Book::getPrice() const {
    return price;
}

bool Book::setPrice(double p) {
    // TODO
    if(p < 0) {
        return false;
    } else {
        price = p;
        return true;
    }
}
// ---------------- PART 2: operations ----------------
bool Book::isAvailable() const {
    // TODO
    if(availableCopies > 0) {
        return true;
    }
    return false;
}
// Gives one copy to a reader. Returns false if no copy is available.
bool Book::checkout() {
    // TODO
    bool available = isAvailable();
    if (available == false) {
        return false;
    } else {
        availableCopies--;
        return true;
    }
}
// Takes one copy back. Returns false if every copy is already home.
bool Book::returnCopy() {
    // TODO
    if(availableCopies == totalCopies) {
        return false;
    } else {
        availableCopies++;
        return true;
    }
}
// price * totalCopies
double Book::inventoryValue() const {
    // TODO
    return price * totalCopies;
}
// Prints: Dune by Frank Herbert | 2/3 available | $10.00
// Hint: fixed and setprecision(2) from <iomanip>
void Book::print() const {
    // TODO
    cout << title << " | " << availableCopies << "/" << totalCopies << " available | $" << price.setprecision(2);
}
// ---------------- PART 3: reading from a file ----------------
// Each line of the file looks like: title|author|copies|price
// Hint: getline(in, text, '|') reads up to the next '|'.
// stoi(text) converts a string to int, stod(text) to double.
// Return false if any part of the record cannot be read (e.g., end of file).
bool Book::readFrom(istream& in) {
// TODO
return false;
}
// Opens the file, fills the array, returns how many books were read.
// Return -1 if the file cannot be opened. Never read more than maxBooks.
int loadBooksFromFile(const string& filename, Book books[], int maxBooks) {
// TODO
return -1;
