#include "shopping.h"

int main()
{
    ShoppingSystem shop;
    Customer customerObj;
    Admin adminObj;

    User* userPtr;   // base class pointer
    int choice;

    while(true)
    {
        cout << "\n--- Online Shopping System ---\n";
        cout << "1 Admin Login\n2 Customer Login\n3 Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1)
        {
            userPtr = &adminObj;  
            userPtr->login();     

            int op;
            cout << "1 Add Product\n2 Display Products\n3 Update Price\n";
            cin >> op;

            if(op == 1) shop.addProduct();
            else if(op == 2) shop.displayProducts();
            else if(op == 3) shop.updateProductPrice();
        }
        else if(choice == 2)
        {
            userPtr = &customerObj;  
            userPtr->login();        

            int op;
            cout << "1 View Products\n2 Buy Product\n3 Checkout\n";
            cin >> op;

            if(op == 1) shop.displayProducts();
            else if(op == 2) shop.buyProduct();
            else if(op == 3) shop.checkout();
        }
        else
        {
            cout << "Exiting...\n";
            break;
        }
    }

    return 0;
}