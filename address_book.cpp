#include "address_book.h"
#include <iostream>

AddressBook::AddressBook() {
    nextId = 1;
}

void AddressBook::addContact(
    std::string name,
    std::string phone,
    std::string email
) {
    Contact contact;

    contact.id = nextId++;
    contact.name = name;
    contact.phone = phone;
    contact.email = email;

    contacts.push_back(contact);

    std::cout << "Contact added successfully!\n";
}

bool AddressBook::deleteContact(int id) {
    for (auto it = contacts.begin();
         it != contacts.end(); ++it) {

        if (it->id == id) {
            contacts.erase(it);
            return true;
        }
    }

    return false;
}

Contact* AddressBook::searchContact(int id) {
    for (auto& contact : contacts) {
        if (contact.id == id) {
            return &contact;
        }
    }

    return nullptr;
}

std::vector<Contact> AddressBook::getAllContacts() {
    return contacts;
}

void AddressBook::displayContacts() {
    for (const auto& contact : contacts) {
        std::cout << "\nID: " << contact.id;
        std::cout << "\nName: " << contact.name;
        std::cout << "\nPhone: " << contact.phone;
        std::cout << "\nEmail: " << contact.email;
        std::cout << "\n-------------------\n";
    }
}