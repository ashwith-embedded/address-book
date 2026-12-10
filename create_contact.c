#include "addressbook.h"
#include<stdio.h>
#include<string.h>
#include<ctype.h>

void create_contact(AddressBook *Book)
{
    char str[50];
    int i, flag;
    int index = 0;

    do
    {
        printf("\n");
        printf("Enter the name: ");

        scanf(" %49[^\n]",Book -> contacts[Book -> contact_count].name);
        strcpy(str,Book -> contacts[Book -> contact_count].name);
        
        i = 0,flag = 1;
        while(str[i] != '\0')
        {
            if(! isalpha(str[i]) && ! isspace(str[i]) && str[i] != '.')
            {
                flag = 0;
                break;
            }
            i++;
        }

        if(flag == 0)
        {
            printf("Invalid Input.Try Again!\n");
        }
    }while(flag != 1);


    do
    {
        printf("\n");
        printf("Enter the phone number: ");

        scanf(" %10[^\n]",Book -> contacts[Book -> contact_count].phone);
        strcpy(str,Book -> contacts[Book -> contact_count].phone);
        
        flag = 1;

        if(strlen(str) != 10)
        {
            flag = 0;
        }
        else
        {
            i = 0;
            while(str[i] != '\0')
            {
                if(!isdigit(str[i]))
                {
                    flag = 0;
                    break;
                }
                i++;
            }
        }

        if(flag == 0)
        {
            printf("\n");
            printf("Please Enter Valid Phone Number!\n");
            printf("\n");
        }

        if(flag == 1)
        {
            index = search_create_edit(Book, str, 1);

            if(index == 1)
            {
                printf("\nPhone Number Must Be Unique!\n");
            }

        }

    }while(flag != 1 || index == 1);
    
    do
    {
        printf("\n");
        printf("Enter the mail: ");

        scanf(" %49[^\n]",Book -> contacts[Book -> contact_count].email);
        strcpy(str,Book -> contacts[Book -> contact_count].email);

        flag = 1;

        i = 0;

        if(strlen(str) < 11 || strcmp(str + strlen(str) - 10,"@gmail.com") != 0)
        {
            flag = 0;
        }
        
        else
        {
            i = 0;
            while(str[i] != '\0')
            {
                if(isupper(str[i]))
                {
                    flag = 0;
                    break;
                }
                i++;
            }

        }

        if(flag == 0)
        {
            printf("Invalid Input. Please Enter Valid Mail Id!\n");
            printf("\n");
        }

        if(flag == 1)
        {
            index = search_create_edit(Book, str, 2);

            if(index == 1)
            {
                printf("\nMail Id Must Be Unique\n");
            }

        }

    }while(flag != 1 || index == 1);

    Book -> contact_count++;
    
}

int search_create_edit(AddressBook *Book, char *str, int choice)
{
    int i;

    for(i= 0;i < Book -> contact_count;i++)
    {
        if(choice == 1)
        {
            if(strcmp(str, Book -> contacts[i].phone) == 0)
            {
                return 1;
            }
        }
        else if(choice == 2)
        {
            if(strcmp(str, Book -> contacts[i].email) == 0)
            {
                return 1;
            }
        }
    }

    return 0;
}