#include<stdio.h>
#include"addressbook.h"


void save_contact(AddressBook *Book)
{
    int i;
    FILE *fp;
    fp = fopen("Contact_Details.txt","w");
    if(fp == NULL)
    {
        perror("Error");
        return;
    }

    fprintf(fp,"%d\n",Book -> contact_count);

    for(i = 0;i < Book -> contact_count;i++)
    {
        fprintf(fp,"%s, %s, %s\n",Book -> contacts[i].name,Book -> contacts[i].phone,Book -> contacts[i].email);
    }

    printf("\n");
    printf("Successfully Saved!");
    printf("\n");

    fclose(fp);
}

