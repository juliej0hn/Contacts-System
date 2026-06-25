#ifndef CONTACTLIST_H
#define CONTACTLIST_H

#include <string>
#include <iostream>
#include <vector> // Required to return search results
using namespace std;

class ContactList
{
public:
    class Node {
    public:
        string name;
        string phone;
        Node* next;
        Node() : next(nullptr) {}
        Node(string n, string p) : name(n), phone(p), next(nullptr) {}
    };

    typedef Node* NodePointer;

private:
    NodePointer head;

public:
    ContactList();
    ~ContactList();

    NodePointer getHead() const { return head; }
    bool empty() const;

    void addContact(string name, string phone);
    void editContact(string oldName, string newName, string newPhone);
    void deleteContact(string name);
    void sortContacts();

    // CHANGED: Now returns a list (vector) of matching nodes
    // This moves the search logic INTO the backend file.
    vector<Node*> searchContacts(string query) const;
};

#endif