#include<stdio.h>
#include "addressbook.h"
void hor_line(void);

void list_contact(AddressBook *Book)
{
    hor_line();

    printf("\n");
    printf("%40s","ADDRESS BOOK");
    printf("\n");

    hor_line();

    printf("\n");

    printf("%-5s","No.");
    printf("%-20s","Name");
    printf("%-16s","Phone");
    printf("%-30s","Email");

    printf("\n");

    hor_line();

    printf("\n");

    int i;
    for(i = 0;i < Book -> contact_count;i++)
    {
        printf("%-5d",i+1);
        printf("%-20s",Book -> contacts[i].name);
        printf("%-16s",Book -> contacts[i].phone);
        printf("%-30s",Book -> contacts[i].email);
        printf("\n");

    }
}

void hor_line(void)
{
    int i = 0;
    while(i != 70)
    {
        printf("-");
        i++;
    }
}