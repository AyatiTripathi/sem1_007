#include <stdio.h>
#include <string.h>//STRCPY, STRCMP, STRCAT IS USED IN THIS

struct Books {
    char name[90];
    char author[50];
    int price;
};


void printStruct(struct Books book) {
    printf("Book name: %s\n", book.name);
    printf("Author: %s\n", book.author);
    printf("Price: %d\n", book.price);
}

int main() {
    struct Books Bk1, Bk2;

    strcpy(Bk1.name, "C Programming");
    strcpy(Bk1.author, "Ayati Tripathi");
    Bk1.price = 220;

   
    printStruct(Bk2);
    printStruct(Bk1);

    return 0;
}
