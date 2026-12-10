# Address Book Management System

A contact management application developed using C to store, search, update, and manage contact details.

## Overview

The Address Book Management System helps users manage contact information such as names, phone numbers, and email addresses.

It provides options to create new contacts, search for existing contacts, edit or delete contact details, and display all saved contacts.

The application uses file handling to store contact information in a text file and load the saved details when the program starts.

## Features

- **Create Contact:** Adds new contacts with name, phone number, and email address.
- **Search Contact:** Searches for contacts using name, phone number, or email address.
- **Edit Contact:** Allows users to modify existing contact details.
- **List Contacts:** Displays all stored contacts in a formatted table.
- **Delete Contact:** Removes a selected contact from the address book.
- **Input Validation:** Validates names, phone numbers, and email addresses.
- **Duplicate Checking:** Ensures phone numbers and email addresses are unique.
- **File Handling:** Saves contact details in a text file and loads them when the application starts.

## Technologies Used

- **Programming Language:** C
- **Concepts Used:**
  - Structures
  - Pointers
  - File Handling
  - String Handling
  - Arrays
  - Functions
  - Input Validation
  - Command-Line I/O

## Available Operations

| Option | Description |
|---|---|
| `1` | Create a new contact |
| `2` | Search for a contact |
| `3` | Edit an existing contact |
| `4` | Display all contacts |
| `5` | Save contact details |
| `6` | Delete a contact |
| `7` | Exit the application |

## Compilation

Compile the source files using GCC:

```bash
gcc *.c -o address_book
```

## Execution

Run the application using:

```bash
./address_book
```

After execution, a menu will be displayed. Select the required operation and follow the instructions.

## Data Storage

Contact details are stored in a text file named `Contact_Details.txt`.

- Existing contacts are loaded when the application starts.
- Updated contact details can be saved using the Save option.
- Contact information is stored with name, phone number, and email address.

## What I Learned

Through this project, I gained practical experience in:

- Using structures to organize and manage contact information.
- Working with file handling to store and retrieve data.
- Using pointers to pass structures between functions.
- Implementing search operations using string functions.
- Validating user inputs and checking duplicate entries.
- Developing a menu-driven application using functions and switch-case statements.
