#include <stdio.h>

void addBook(int isbns[], char titles[][50], float prices[], int qty[], int *count);
void sellBook(int isbns[], int qty[], int count);
void lowStock(int isbns[], char titles[][50], float prices[], int qty[], int count);
int main() {
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int qty[100];
    int count = 0, ch;
    printf("--- Liberty Book Store ---\n");
    while (1) {
        printf("\n1. Add New Book\n2. Process Sale\n3. Low Stock Report\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: 
                  addBook(isbns, titles, prices, qty, &count);
                  break;
            case 2: 
                  sellBook(isbns, qty, count); 
                  break;
            case 3:
                  lowStock(isbns, titles, prices, qty, count); 
                  break;
            case 4: return 0;
            default: 
                  printf("Invalid choice\n");
        return 0;          
        }
    }
}

void addBook(int isbns[], char titles[][50], float prices[], int qty[], int *count) {
    int isbn;
    printf("Enter ISBN: ");
    scanf("%d", &isbn);

    for (int i = 0; i < *count; i++) {
        if (isbns[i] == isbn) {
            printf("This book already exists\n");
            return;
        }
    }
    isbns[*count] = isbn;
    printf("Enter Title: ");
    scanf(" %[^\n]", titles[*count]);
    printf("Enter Price: ");
    scanf("%f", &prices[*count]);
    printf("Enter Quantity: ");
    scanf("%d", &qty[*count]);
    (*count)++;
    printf("Book added!\n");
}

void sellBook(int isbns[], int qty[], int count) {
    int isbn, n, found = 0;
    printf("Enter ISBN: ");
    scanf("%d", &isbn);
    for (int i = 0; i < count; i++) {
        if (isbns[i] == isbn) {
            found = 1;
            printf("Enter quantity to sell: ");
            scanf("%d", &n);
            if (n > qty[i])
                printf("Not enough stock, only %d left\n", qty[i]);
            else {
                qty[i] -= n;
                printf("Sale done, %d left now\n", qty[i]);
            }
            break;
        }
    }
    if (!found) printf("Book not found\n");
}

void lowStock(int isbns[], char titles[][50], float prices[], int qty[], int count) {
    int found = 0;
    printf("\nBooks with less than 5 in stock:\n");
    for (int i = 0; i < count; i++) {
        if (qty[i] < 5) {
            found = 1;
            printf("%d | %s | %.2f | %d left\n", isbns[i], titles[i], prices[i], qty[i]);
        }
    }
    if (!found) printf("All books have enough stock\n");
}

