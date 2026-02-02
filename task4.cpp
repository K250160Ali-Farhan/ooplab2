#include <iostream>
#include <string>
using namespace std;

class BookStore {
private:
    string productNames[50];
    double productPrices[50];
    int totalItems = 0;

public:
    void addProduct() {
        if (totalItems >= 50) {
            cout << "Store is full!" << endl;
            return;
        }

        cout << "Enter product name: ";
        cin.ignore();
        getline(cin, productNames[totalItems]);

        cout << "Enter product price: ";
        cin >> productPrices[totalItems];

        totalItems++;
        cout << "Product added successfully!" << endl;
    }

    void listProducts() {
        if (totalItems == 0) {
            cout << "No products available." << endl;
            return;
        }

        for (int i = 0; i < totalItems; i++) {
            cout << i + 1 << ". " << productNames[i] << endl;
        }
    }

    void updatePrice() {
        listProducts();
        int option;

        cout << "Choose product number to update price: ";
        cin >> option;

        if (option < 1 || option > totalItems) {
            cout << "Invalid selection!" << endl;
            return;
        }

        cout << "Enter new price: ";
        cin >> productPrices[option - 1];

        cout << "Price updated!" << endl;
    }

    void showFullList() {
        if (totalItems == 0) {
            cout << "No products available." << endl;
            return;
        }

        for (int i = 0; i < totalItems; i++) {
            cout << productNames[i]
                 << " - Rs. " << productPrices[i] << endl;
        }
    }

    void printBill() {
        if (totalItems == 0) {
            cout << "No products to purchase." << endl;
            return;
        }

        int kinds;
        double bill = 0;

        cout << "Enter number of different products bought: ";
        cin >> kinds;

        cout << "\n----- BILL -----\n";

        for (int i = 0; i < kinds; i++) {
            listProducts();

            int pNo, quantity;
            cout << "Select product number: ";
            cin >> pNo;

            cout << "Enter quantity: ";
            cin >> quantity;

            double price = productPrices[pNo - 1] * quantity;
            bill += price;

            cout << productNames[pNo - 1] << " x "
                 << quantity << " = Rs. "
                 << price << endl;
        }

        cout << "----------------\n";
        cout << "Total Amount: Rs. " << bill << endl;
    }
};

int main() {
    BookStore store;
    int choice;

    do {
        cout << "\n1. Add Product"
             << "\n2. Show Products"
             << "\n3. Edit Price"
             << "\n4. View Products with Prices"
             << "\n5. Generate Bill"
             << "\n6. Exit"
             << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            store.addProduct();
            break;
        case 2:
            store.listProducts();
            break;
        case 3:
            store.updatePrice();
            break;
        case 4:
            store.showFullList();
            break;
        case 5:
            store.printBill();
            break;
        case 6:
            cout << "Exiting program..." << endl;
            break;
        default:
            cout << "Invalid option!" << endl;
        }
    } while (choice != 6);

    return 0;
}
