#include "address_book.h"
#include <iostream>
#include <cassert>

int main() {

    AddressBook book;

    // Test 1: Add contact
    book.addContact(
        "Ishwari",
        "9876543210",
        "ishwari@gmail.com"
    );

    // Test 2: Search contact
    Contact* contact = book.searchContact(1);

    assert(contact != nullptr);
    assert(contact->name == "Ishwari");

    std::cout << "Add and Search Test Passed!\n";

    // Test 3: Delete contact
    bool deleted = book.deleteContact(1);

    assert(deleted == true);

    std::cout << "Delete Test Passed!\n";

    // Test 4: Search deleted contact
    Contact* result = book.searchContact(1);

    assert(result == nullptr);

    std::cout << "Delete Verification Passed!\n";

    // Test 5: Delete invalid contact
    assert(book.deleteContact(100) == false);

    std::cout << "Invalid Contact Test Passed!\n";

    std::cout << "\nAll Unit Tests Passed Successfully!\n";

    return 0;
}