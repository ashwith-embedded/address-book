#include<stdio.h>
#include"addressbook.h"

void load_contact(AddressBook *Book)
{
    int i;
    FILE *fp;
    fp = fopen("Contact_Details.txt","r");

    if(fp == NULL)
    {
        perror("Error");
        return;
    }

    fscanf(fp,"%d",&Book -> contact_count);//& is for contact_count

    for(i = 0;i < Book -> contact_count;i++)
    {
        fscanf(fp," %49[^,],",Book -> contacts[i].name);
        fscanf(fp," %10[^,],",Book -> contacts[i].phone);
        fscanf(fp," %49[^\n]",Book -> contacts[i].email);

    }
    fclose(fp);
}