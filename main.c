#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book B[5];
    int i, max = 0;


    for (i = 0; i < 5; i++) {
        printf("\nBook %d\n", i + 1);

        printf("Title: ");
        scanf(" %[^\n]", B[i].title);

        printf("Author: ");
        scanf(" %[^\n]", B[i].author);

        printf("Price: ");
        scanf("%f", &B[i].price);
    }

    for (i = 1; i < 5; i++) {
        if (B[i].price > B[max].price) {
            max = i;
        }
    }

    printf("\nMost Expensive Book:\n");
    printf("Title : %s\n", B[max].title);
    printf("Author: %s\n", B[max].author);
    printf("Price : %.2f\n", B[max].price);

    return 0;
}