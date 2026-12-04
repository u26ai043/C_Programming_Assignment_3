#include <stdio.h>

struct book
{
    int bookno;
    char name[50];
    float price;
};

// Functions before main()

void read(struct book *b)
{
    printf("Enter book number: ");
    scanf("%d", &b->bookno);

    printf("Enter book name: ");
    scanf("%s", b->name);

    printf("Enter book price: ");
    scanf("%f", &b->price);
}

void display(struct book b)
{
    printf("\nBook Information\n");
    printf("Book Number = %d\n", b.bookno);
    printf("Book Name = %s\n", b.name);
    printf("Book Price = %.2f\n", b.price);
}

int main()
{
    struct book b;

    read(&b);
    display(b);

    return 0;
}