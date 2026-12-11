#ifndef ADDRESS_BOOK_H
#define ADDRESS_BOOK_H

#include <string>
#include <vector>

struct Contact {
    int id;
    std::string name;
    std::string phone;
    std::string email;
};

class AddressBook {
private:
    std::vector<Contact> contacts;
    int nextId;

public:
    AddressBook();

    void addContact(
        std::string name,
        std::string phone,
        std::string email
    );

    bool deleteContact(int id);

    Contact* searchContact(int id);

    std::vector<Contact> getAllContacts();

    void displayContacts();
};

#endif