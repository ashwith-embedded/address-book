#ifndef ADDRESSBOOK_H
#define ADDRESSBOOK_H

typedef struct Contact
{
    char name[50];
    char phone[11];
    char email[50];
}Contact;

typedef struct AddressBook
{
    Contact contacts[100];
    int contact_count;
}AddressBook;

void create_contact(AddressBook *);
void search_contact(AddressBook *);
void edit_contact(AddressBook *);
void delete_contact(AddressBook *);
void list_contact(AddressBook *);
void save_contact(AddressBook *);
int search_for_edit_dele(AddressBook *);
void load_contact(AddressBook *);
int search_create_edit(AddressBook *, char *, int);


#endif