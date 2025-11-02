#include <stdio.h>
void Newbook(){
    int isbn;
    char title[50];
    float price;
    int quantity;
    printf("Enter ISBN number: ");
    scanf("%d", &isbn);
    for (count=0; count<100; count++){
        if (isbns[count]==isbn){
            printf("Book with this ISBN already exists.\n");
            printf("Enter ISBN number: ");
            scanf("%d", &isbn);
        }
    }
    printf("Enter book title: ");
    scanf(" %[^\n]", title);
    printf("Enter price: ");
    scanf("%f", &price);
    printf("Enter quantity: ");
    scanf("%d", &quantity);
    currentBookCount++;
    isbns[currentBookCount-1]=isbn;
    strcpy(titles[currentBookCount-1], title);
    prices[currentBookCount-1]=price;
    quantities[currentBookCount-1]=quantity;
}
void ProcessSale(){
    int isbn, quantity;
    printf("Enter ISBN number of the book to sell: ");
    scanf("%d", &isbn);
    int found = 0;
    for (count=0; count<100; count++){
        if (isbns[count]==isbn){
            found = 1;
            printf("Enter quantity to sell: ");
            scanf("%d", &quantity);
            if (quantities[count]>=quantity){
                quantities[count]-=quantity;
                float totalPrice = prices[count]*quantity;
                printf("Sale processed. Total price: $%.2f\n", totalPrice);
            } else {
                printf("Insufficient stock. Available quantity: %d\n", quantities[count]);
            }
            break;
        }
    }
    if (!found){
        printf("Book with this ISBN not found.\n");
    }
}
void LowStockReport(){
    printf("Low Stock Report (Quantity < 5):\n");
    for (count=0; count<100; count++){
        if (quantities[count]>0 && quantities[count]<5){
            printf("ISBN: %d, Title: %s, Quantity: %d\n", isbns[count], titles[count], quantities[count]);
        }
    }
}
int main(){
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100];
    int option;
    int currentBookCount = 0;
    printf("Welcome to the Bookstore Inventory System\n");
    printf("Please enter which option you would like to perform:\n
        1: add a new book\n2:Proccess a sale\n3: Generate a Low stock report\n");
    scanf("%d",&option);
    switch(option){
        case 1:
            Newbook();
            break;
        case 2:
            ProcessSale();
            break;
        case 3:
            LowStockReport();
            break;
        default:
            printf("Invalid option selected.\n");

    }
}