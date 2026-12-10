#include<stdio.h>
#include<string.h>
#include"addressbook.h"

//void delete_contact(AddressBook *);


void delete_contact(AddressBook *Book)
{
    int choice, index, i;

    index = search_for_edit_dele(Book);

    if(index == -2)
    {
        return;
    }

    if(index == -1)
    {
        printf("Contact Not Found");
    }

    else
    {
        printf("Are You Sure!\n");
        printf("1. Yes\n2. Exit");
        printf("\n");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                for(i = index;i < (Book -> contact_count) - 1;i++)
                {
                    Book -> contacts[i] = Book -> contacts[i + 1];
                }
                Book -> contact_count--;

                printf("Contact Deleted Successfully!\n");
                break;

            case 2:
                printf("Exiting...");
                break;

            default:
                printf("Invalid Input.Try Again!");
                break;
            
        }
    }
}
