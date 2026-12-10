#include<stdio.h>
#include "addressbook.h"

int main()
{
    int choice;
    AddressBook Book;
    Book.contact_count = 0;
    
    load_contact(&Book);

    do
    {

        printf("\n");
        printf("1. Create \n2. Search \n3. Edit \n4. List \n5. Save \n6. Delete\n7. Exit\n");

        printf("\n");

        printf("Enter a choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                create_contact(&Book);
                break;

            case 2:
                search_contact(&Book);
                break;

            case 3:
                edit_contact(&Book);
                break;

            case 4:
                list_contact(&Book);
                break;

            case 5:
                save_contact(&Book);
                break;

            case 6:
                delete_contact(&Book);
                break;

            case 7:
                printf("Exiting\n");
                break;

            default:
                printf("Invalid Choice.Please Try Again\n");
            
        }
    }while(choice != 7);

}
