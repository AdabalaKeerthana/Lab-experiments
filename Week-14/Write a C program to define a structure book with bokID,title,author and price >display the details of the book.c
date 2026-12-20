#include <stdio.h>
struct Book {
    int bookID;
    char title[100];
    char author[100];
    float price;
};
int main() {
    struct Book b;
    printf("Enter Book ID: ");
    scanf("%d", &b.bookID);
    getchar(); 
    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);
    printf("Enter Author Name: ");
    fgets(b.author, sizeof(b.author), stdin);
    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("\n--- Book Details ---\n");
    printf("Book ID : %d\n", b.bookID);
    printf("Title   : %s", b.title);
    printf("Author  : %s", b.author);
    printf("Price   : %.2f\n", b.price);
    return 0;
}
