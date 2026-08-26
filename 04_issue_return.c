#include <stdio.h>
#include <string.h>
struct Book {
    char title[20];
    char author[20];
    int price;
    int issued;
};
int main() {
    int n;
    printf("Enter the number of books:\n");
    scanf("%d", &n);
    struct Book book[n];
        for (int i = 0; i < n; i++) {
        printf("Enter the title of book %d:\n", i + 1);
        scanf("%s", book[i].title);
        printf("Enter the author's name:\n");
        scanf("%s", book[i].author);
        printf("Enter the price of the book:\n");
        scanf("%d", &book[i].price);
        book[i].issued = 0;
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
    found = 0;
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
    return 0;
}

