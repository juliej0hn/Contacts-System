# Contacts-System

A simple desktop contact manager built with **C++/CLI** and **Windows Forms**. It lets you add, search, edit, delete, and sort contacts through a small, clean GUI window titled "My Contacts."

## Features

- **Add contacts** with a name and phone number
- **Search** contacts by name using the search bar
- **Edit** an existing contact's name or phone number
- **Delete** a contact
- **Sort** the contact list
- Contact list is preloaded with sample data on startup for quick testing

## How It Works

The project is split into two main parts:

- **`ContactList.h` / `ContactList.cpp`** — the backend data structure. Contacts are stored in a singly linked list (`ContactList::Node`), with methods to add, edit, delete, sort, and search contacts. `searchContacts` returns a vector of matching nodes so the UI can display results.
- **`MyForm.h` / `MyForm.cpp`** — the Windows Forms GUI. It wires up the header, search bar, list view, an input panel (for adding/editing a contact), and an action panel (for editing/deleting a selected contact) to the `ContactList` backend.

## Tech Stack

- **Language:** C++/CLI (Visual C++ with .NET)
- **UI Framework:** Windows Forms (`System::Windows::Forms`)
- **IDE / Build:** Visual Studio (`ContactManger.sln`, `ContactManger.vcxproj`)
- **Platform:** Windows only

## Getting Started

### Prerequisites

- Windows
- Visual Studio (with the **.NET desktop development** and **Desktop development with C++** workloads, which include C++/CLI support)

### Build & Run

1. Clone the repository:
   ```bash
   git clone https://github.com/juliej0hn/Contacts-System.git
   ```
2. Open `ContactManger.sln` in Visual Studio.
3. Build the solution (`Ctrl+Shift+B`).
4. Run the project (`F5`) to launch the "My Contacts" window.

## Project Structure

```
Contacts-System/
├── ContactList.h / ContactList.cpp   # Linked-list contact data structure
├── MyForm.h / MyForm.cpp             # Windows Forms GUI
├── MyForm.resx                       # Form resources
├── AssemblyInfo.cpp                  # Assembly metadata
├── app.rc / app.ico / Resource.h     # App resources and icon
├── ContactManger.sln                 # Visual Studio solution
└── ContactManger.vcxproj(.filters)   # Visual Studio project files
```

## Usage

1. Launch the app — a few sample contacts are loaded automatically.
2. Use the **search bar** at the top to filter contacts by name.
3. Click the **➕ button** to add a new contact (name and phone number).
4. Select a contact from the list to reveal **Edit** and **Delete** actions.

## License

No license has been specified for this project yet.
