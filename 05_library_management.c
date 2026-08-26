#include <stdio.h>
#include <string.h>

struct Book {
    char title[20];
    char author[20];
    int price;
    int issued;
};
int n; 
struct Book book[100];
void addBooks();
void displayBooks();
void searchBook();
void issueBook();
void returnBook();

int main() {

    int choice;

    while (1) {

        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addBooks();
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
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
void addBooks(){
    printf("Enter the number of books:\n");
    scanf("%d", &n);
        for (int i = 0; i < n; i++) {
        printf("Enter the title of book %d:\n", i + 1);
        scanf("%s", book[i].title);
        printf("Enter the author's name:\n");
        scanf("%s", book[i].author);
        printf("Enter the price of the book:\n");
        scanf("%d", &book[i].price);
        book[i].issued = 0;
    }
    printf("book added\n");
}
void displayBooks(){
    if(n==0){ 
    printf("\nNo books available.\n"); 
    return; 
   }
   printf("\n===== BOOK DETAILS =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nTitle: %s\n", book[i].title);
        printf("Author: %s\n", book[i].author);
        printf("Price: %d\n", book[i].price);
        if (book[i].issued == 0) {
            printf("Status: Available\n");
        } 
        else {
            printf("Status: Issued\n");
        }
    }
}
void searchBook(){
    char search[200];
printf("enter the book you want to search\n");
scanf("%s",search);
int found=0;
for(int i=0;i<n;i++){
if(strcmp (book[i].title,search)==0){
    printf("book found\n");
    printf("\nthe title is : %s\n",book[i].title);
    printf("\nthe author's name is : %s\n",book[i].author);
    printf("\nthe price is : %d\n",book[i].price);
    found=1;
    break;
}
}
if(found==0){
    printf("book not found\n");
}
}
void issueBook(){
    char search[200];
    int found = 0;
    printf("\nWhich book do you want to issue?\n");
    scanf("%s", search);
    for (int i = 0; i < n; i++) {
        if (strcmp(book[i].title, search) == 0) {
            found = 1;
            if (book[i].issued == 0) {
                book[i].issued = 1;
                printf("Book issued successfully.\n");
            } else {
                printf("Book is already issued.\n");
            }
            break;
        }
    }
    if (found == 0) {
        printf("Book not found.\n");
    }
}
void returnBook(){
    int found = 0;
    char search[200];
    printf("\nWhich book do you want to return?\n");
    scanf("%s", search);
    for (int i = 0; i < n; i++) {
        if (strcmp(book[i].title, search) == 0) {
            found = 1;
            if (book[i].issued == 1) {
                book[i].issued = 0;
                printf("Book returned successfully.\n");
            } else {
                printf("Book is already available.\n");
            }
            break;
        }
    }
    if (found == 0) {
        printf("Book not found.\n");
    }

}

            