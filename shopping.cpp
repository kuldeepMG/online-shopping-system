#include "shopping.h"
#include <vector>
#include <sstream>

// -------------------- Product --------------------
void Product::setProduct()
{
    cout << "Enter Product ID: ";
    cin >> id;
    cout << "Enter Product Name: ";
    cin >> name;
    cout << "Enter Price: ";
    cin >> price;

    ofstream file("products.txt", ios::app);
    file << id << " " << name << " " << price << endl;
    file.close();

    cout << "Product Added Successfully\n";
}

void Product::updatePrice(float newPrice)
{
    price = newPrice;
}

void Product::displayProducts()
{
    ifstream file("products.txt");
    int pid;
    string pname;
    float pprice;

    cout << "\nAvailable Products:\n";

    while(file >> pid >> pname >> pprice)
        cout << "ID: " << pid << " Name: " << pname << " Price: " << pprice << endl;

    file.close();
}

int Product::getID() { return id; }
float Product::getPrice() { return price; }

// -------------------- Cart --------------------
Cart::Cart() { total = 0; }

void Cart::addToCart(float price)
{
    total += price;
    cout << "Product added to cart\n";
}

void Cart::checkout()
{
    cout << "\nTotal Bill: " << total << endl;
}

// -------------------- User --------------------
void User::login() { cout << "User login\n"; }
void Customer::login() { cout << "Customer login successful\n"; }
void Admin::login() { cout << "Admin login successful\n"; }

// -------------------- ShoppingSystem --------------------
void ShoppingSystem::addProduct() { product.setProduct(); }
void ShoppingSystem::displayProducts() { product.displayProducts(); }
void ShoppingSystem::buyProduct()
{
    float price;
    cout << "Enter price of selected product: ";
    cin >> price;
    cart.addToCart(price);
}
void ShoppingSystem::checkout() { cart.checkout(); }

// -------------------- Update Product Price --------------------
void ShoppingSystem::updateProductPrice()
{
    int searchID;
    float newPrice;
    cout << "Enter Product ID to update price: ";
    cin >> searchID;
    cout << "Enter new price: ";
    cin >> newPrice;

    ifstream inFile("products.txt");
    vector<string> lines;
    string line;
    bool found = false;

    while(getline(inFile, line))
    {
        stringstream ss(line);
        int pid;
        string pname;
        float pprice;
        ss >> pid >> pname >> pprice;

        if(pid == searchID)
        {
            pprice = newPrice;
            found = true;
        }

        stringstream out;
        out << pid << " " << pname << " " << pprice;
        lines.push_back(out.str());
    }
    inFile.close();

    if(!found)
    {
        cout << "Product ID not found!\n";
        return;
    }

    ofstream outFile("products.txt");
    for(auto &l : lines)
        outFile << l << endl;
    outFile.close();

    cout << "Product price updated successfully!\n";
}