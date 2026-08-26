#include <stdio.h>
struct Book{
    char title[20];
    char author[20];
    int price;
};
int main(){
struct Book book;
printf("enter the title of the book\n");
scanf("%s",book.title);
printf("enter the author's name\n");
scanf("%s",book.author);
printf("enter the price of the book\n");
scanf("%d",&book.price);
printf("the title is : %s, the author's name is : %s and the price is : %d",book.title,book.author,book.price);
return 0;
}
