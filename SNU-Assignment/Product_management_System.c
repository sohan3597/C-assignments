#include <stdio.h>
#define MAX 5
int main(){
    int ids[MAX];
    char names[MAX][110];
    float prices[MAX];
    int  quantities[MAX];
    int count = 0;
    int choice;
    int i;
    int id;
    int pos;
    int newqty;
    do{
        printf("\n===================================\n");
        printf("PRODUCT INVENTORY SYSTEM\n");
        printf("=====================================\n");
        printf("1. Add Product\n");
        printf("2. Search Products\n");
        printf("3. Display all Products\n");
        printf("4. Update Quantity\n");
        printf("5. Exit\n");
        printf("=====================================\n");
        printf("Enter your choice(1-5): ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                if(count < MAX){
                    printf("Enter Product ID: ");
                    scanf("%d", &ids[count]);
                    printf("Enter Product Name: ");
                    scanf(" %[^\n]", names[count]);
                    printf("Enter Product Price: ");
                    scanf("%f", &prices[count]);
                    printf("Enter Product Quantity: ");
                    scanf("%d", &quantities[count]);
                    count++;
                } else {
                    printf("Inventory is full. Cannot add more products.\n");
                }
                break;
            case 2:
                printf("Enter Product ID to search: ");
                scanf("%d", &id);
                pos = -1;
                for(i = 0; i < count; i++){
                    if(ids[i] == id){

                        pos = i;
                        break;
                    }
                }
                if(pos != -1){
                    printf("Product Found:\n");
                    printf("ID: %d\n", ids[pos]);
                    printf("Name: %s\n", names[pos]);
                    printf("Price: %.2f\n", prices[pos]);
                    printf("Quantity: %d\n", quantities[pos]);
                } else {
                    printf("Product with ID %d not found.\n", id);
                }
                break;
            case 3:
                if (count == 0) {
                    printf("No products in inventory.\n");
                } else {
                    printf("\n+------+----------------------+------------+------------+\n");
                    printf("| %-4s | %-20s | %-10s | %-10s |\n", "ID", "Name", "Price", "Quantity");
                    printf("+------+----------------------+------------+------------+\n");
                    for (i = 0; i < count; i++) {
                        printf("| %-4d | %-20s | %-10.2f | %-10d |\n",
                               ids[i], names[i], prices[i], quantities[i]);
                    }
                    printf("+------+----------------------+------------+------------+\n");
                }
                break;
            case 4:
                printf("Enter Product ID to update quantity: ");
                scanf("%d", &id);
                pos = -1;
                for(i = 0; i < count; i++){
                    if(ids[i] == id){
                        pos = i;
                        break;
                    }
                }
                if(pos != -1){
                    printf("Enter new quantity: ");
                    scanf("%d", &newqty);
                    quantities[pos] = newqty;
                    printf("Quantity updated successfully.\n");
                } else {
                    printf("Product with ID %d not found.\n", id);
                }
                break;
            case 5:
                printf("Exiting the program.\n");
                printf("Thank you for using the Product Inventory System.\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while(choice != 5);
    return 0;
}
