#include <stdio.h>
#include <string.h>
struct Book{
    char title[20];
    char author[20];
    int price;
};
int main(){
int n;
printf("enter the number of books:\n");
scanf("%d",&n);
struct Book book[n];
for(int i=0;i<n;i++){
printf("enter the title of the book %d\n",i+1);
scanf("%s",book[i].title);
printf("enter the author's name of %d\n",i+1);
scanf("%s",book[i].author);
printf("enter the price of the book %d\n",i+1);
scanf("%d",&book[i].price);
}
for(int i=0;i<n;i++){
printf("\nthe title is : %s\n",book[i].title);
printf("\nthe author's name is : %s\n",book[i].author);
printf("\nthe price is : %d\n",book[i].price);
}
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
return 0;
}
