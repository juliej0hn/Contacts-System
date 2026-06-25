#include "ContactList.h"

ContactList::ContactList() { head = nullptr; }

ContactList::~ContactList() {
    NodePointer current = head;
    while (current != nullptr) {
        NodePointer nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

bool ContactList::empty() const { return head == nullptr; }

void ContactList::addContact(string name, string phone) {
    NodePointer newNode = new Node(name, phone);
    if (!head) {
        head = newNode;
    }
    else {
        NodePointer temp = head;
        while (temp->next != nullptr) temp = temp->next;
        temp->next = newNode;
    }
    // Auto-sort every time we add
    sortContacts();
}

void ContactList::editContact(string oldName, string newName, string newPhone) {
    NodePointer temp = head;
    while (temp != nullptr) {
        if (temp->name == oldName) {
            temp->name = newName;
            temp->phone = newPhone;
            sortContacts(); // Re-sort in case name changed
            return;
        }
        temp = temp->next;
    }
}

void ContactList::deleteContact(string name) {
    if (!head) return;

    if (head->name == name) {
        NodePointer temp = head;
        head = head->next;
        delete temp;
        return;
    }

    NodePointer curr = head;
    while (curr->next != nullptr && curr->next->name != name)
        curr = curr->next;

    if (curr->next != nullptr) {
        NodePointer temp = curr->next;
        curr->next = curr->next->next;
        delete temp;
    }
}

void ContactList::sortContacts() {
    if (!head || !head->next) return;
    bool swapped;
    NodePointer ptr1;
    NodePointer lptr = nullptr;

    do {
        swapped = false;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->name > ptr1->next->name) {
                string tN = ptr1->name; string tP = ptr1->phone;
                ptr1->name = ptr1->next->name; ptr1->phone = ptr1->next->phone;
                ptr1->next->name = tN; ptr1->next->phone = tP;
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}

// THE NEW SEARCH LOGIC
// The backend now decides who matches, not the GUI.
vector<ContactList::Node*> ContactList::searchContacts(string query) const {
    vector<Node*> matches;
    NodePointer temp = head;

    while (temp != nullptr) {
        // Logic: If query is empty, return everyone.
        // If query is found inside the name, add to matches.
        if (query == "" || temp->name.find(query) != string::npos) {
            matches.push_back(temp);
        }
        temp = temp->next;
    }
    return matches;
}