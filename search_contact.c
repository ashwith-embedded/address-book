#include<stdio.h>
#include"addressbook.h"
#include<string.h>

void search_by_name(AddressBook *,char *);
void search_by_phone(AddressBook *,char *);
void search_by_mail(AddressBook *,char *);

void search_contact(AddressBook *Book)
{
    int choice;
    char str[50];

    do
    {
        printf("\n");
        printf("1. Name\n2. Phone\n3. Email\n4. Exit\n");
        printf("\n");

        printf("Enter the key for search: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Enter The Name: ");
                scanf(" %49[^\n]",str);
                search_by_name(Book,str);
                break;

            case 2:
                printf("Enter The Phone Number: ");
                scanf(" %10[^\n]",str);
                search_by_phone(Book,str);
                break;

            case 3:
                printf("Enter The Mail Id: ");
                scanf(" %49[^\n]",str);
                search_by_mail(Book,str);
                break;

            case 4:
                printf("Exiting...");
                break;

            default:
                printf("Please enter valid choice!");
                break;

        }

    } while (choice != 4);

}

void search_by_name(AddressBook *Book,char *str)
{
    int i, found = 0;
    for(i = 0;i < Book -> contact_count;i++)
    {
        if((strstr(Book -> contacts[i].name,str)) != NULL)
        {
            found = 1;
            printf("\n");
            printf("Name : %s\n",Book -> contacts[i].name);
            printf("Phone : %s\n",Book -> contacts[i].phone);
            printf("Email : %s\n",Book -> contacts[i].email);

            //break;
        }
    }

    if(found == 0)
    {
        printf("contact not found!");
    }
}

void search_by_phone(AddressBook *Book,char *str)
{
    int i, found = 0;
    for(i = 0;i < Book -> contact_count;i++)
    {
       if((strcmp(Book -> contacts[i].phone,str)) == 0)
        {
            found = 1;

            printf("\n");
            printf("Name : %s\n",Book -> contacts[i].name);
            printf("Phone : %s\n",Book -> contacts[i].phone);
            printf("Email : %s\n",Book -> contacts[i].email);

            break;
        }
    }
    
    if(found == 0)
    {
        printf("contact not found!");
    }
}

void search_by_mail(AddressBook *Book,char *str)
{
    int i, found = 0;
    for(i = 0;i < Book -> contact_count;i++)
    {
        if((strcmp(Book -> contacts[i].email,str)) == 0)
        {
            found = 1;

            printf("\n");
            printf("Name : %s\n",Book -> contacts[i].name);
            printf("Phone : %s\n",Book -> contacts[i].phone);
            printf("Email : %s\n",Book -> contacts[i].email);

            break;
        }
    }
    
    if(found == 0)
    {
        printf("contact not found!");
    }
}


