
#include <stdio.h>

struct Book
{
    int id;
    char name[50];
    char author[50];
    int status;
};

struct Book books[100];
int count = 0;

void addBook()
{
    if(count >= 100)
    {
        printf("Library is Full!\n");
        return;
    }

    printf("\nEnter Book ID: ");
    scanf("%d", &books[count].id);

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", books[count].name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", books[count].author);

    books[count].status = 1;
    count++;

    printf("\nBook Added Successfully!\n");
}

void displayBooks()
{
    int i;

    if(count == 0)
    {
        printf("\nNo Books Available!\n");
        return;
    }

    printf("\n--- BOOK DETAILS ---\n");

    for(i = 0; i < count; i++)
    {
        printf("\nBook ID: %d", books[i].id);
        printf("\nBook Name: %s", books[i].name);
        printf("\nAuthor: %s", books[i].author);

        if(books[i].status == 1)
            printf("\nStatus: Available\n");
        else
            printf("\nStatus: Issued\n");
    }
}

void searchBook()
{
    int id, i, found = 0;

    printf("\nEnter Book ID: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(books[i].id == id)
        {
            printf("\nBook Found!");
            printf("\nBook Name: %s", books[i].name);
            printf("\nAuthor: %s", books[i].author);
            printf("\nStatus: %s\n",
            books[i].status == 1 ? "Available" : "Issued");

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nBook Not Found!\n");
}

void issueBook()
{
    int id, i;

    printf("\nEnter Book ID to Issue: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(books[i].id == id)
        {
            if(books[i].status == 1)
            {
                books[i].status = 0;
                printf("\nBook Issued Successfully!\n");
            }
            else
                printf("\nBook Already Issued!\n");

            return;
        }
    }

    printf("\nBook Not Found!\n");
}

void returnBook()
{
    int id, i;

    printf("\nEnter Book ID to Return: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(books[i].id == id)
        {
            if(books[i].status == 0)
            {
                books[i].status = 1;
                printf("\nBook Returned Successfully!\n");
            }
            else
                printf("\nBook is Already Available!\n");

            return;
        }
    }

    printf("\nBook Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====");
        printf("\n1. Add Book");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Return Book");
        printf("\n6. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}

