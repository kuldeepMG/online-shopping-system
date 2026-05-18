#ifndef SHOPPING_H
#define SHOPPING_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Product Class
class Product
{
private:
    int id;
    string name;
    float price;

public:
    void setProduct();       // add product (Admin)
    void updatePrice(float); // update product price (Admin)
    void displayProducts();  // display for Customer
    int getID();
    float getPrice();
};

// Cart Class
class Cart
{
private:
    float total;

public:
    Cart();
    void addToCart(float price);
    void checkout();
};

// User Base Class
class User
{
public:
    virtual void login();
};

// Derived Classes
class Customer : public User
{
public:
    void login();  // overrides User::login()
};

class Admin : public User
{
public:
    void login();  // overrides User::login()
};

// ShoppingSystem Class
class ShoppingSystem
{
private:
    Product product;
    Cart cart;

public:
    void addProduct();
    void displayProducts();
    void buyProduct();
    void checkout();
    void updateProductPrice();  // Admin updates price
};

#endif