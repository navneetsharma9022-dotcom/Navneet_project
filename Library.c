// Library management system project.
#include<stdio.h>
#include<conio.h>
struct Book
{
    int id;
    char title[50];
    char author[10];

};
int main()
{
struct Book Library[100];
    int choice, count=0,i,id,found;
    do
    {
        printf("\n******* LIBRARY MANAGEMENT SYSTEM *******\n");
        printf("1. Add Book\n");
        printf("2. Display All Books\n");
        printf("3. Search Book by id\n");
        printf("4. Delete book\n");
        printf("5. Exit\n");
        printf("Enter your choice:\n");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            printf("Enter Book ID:");
scanf("%d",&Library[count].id);
            printf("Enter Book Title:\n");
            scanf("%c",&Library[count].title);
            printf("Enter Author Name\n");
            scanf("%c",&Library[count].author);
            count++;
            printf("Book Added Successfully!\n");
            break;
            case 2:
            printf("\n****Book List****\n");
            for(i=0;i<count;i++)
            {
                printf("Id:%d | Title:%s | Author: %s\n",
                     Library[i].id,Library[i].title,Library[i].author );

            }
            if(count==0)
            printf("No Books available.\n");
            break;
            case 3:
            printf("Enter Book ID to search:");
            scanf("%d",&id);
            found=0;
            for(i=0;i<count;i++)
            {
                if(Library[i].id==id)
                {
                    printf("Book found!\n");
                    printf("ID:%d\n Title: %s\n Author:%s\n",
                        Library[i].id,Library[i].title,Library[i].author);
                    found=1;
                    break;
                }
            }
                    
            if(!found)
            printf("Book not found.\n");
            break;
            case 4:
            printf("Enter Book ID to delete:");
            scanf("%d",&id);
            found=0;
            for(i=0;i<count;i++)
            {
                if(Library[i].id==id)
                {
                    for(int j=i;j<count-1;j++)
                  Library[j]=Library[j+1];
                  count--;
                  found=1;
                  printf("Book Deleted!\n");
                  break;
                }
            }
            if(!found)
            printf("Book not found.\n");
            break;
            case 5:
            printf("Exiting......\n");
            break;
            default:
            printf("Invalid choice! Try Again.\n");
        }


    }
    while(choice!=5);
    return 0;
    
}