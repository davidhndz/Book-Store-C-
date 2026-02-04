#ifndef ITEM_H
#define ITEM_H
#include <iostream>
#include <String>
const int LOW_STOCK = 10;
using namespace std;
class Item {
private:
    string name, creator;
    double cost;
    int SKU, ammount;
    static int objectCount; // Declare the static member

public:
    Item(); // Constructor
    Item(const string&, const string&, double, int); // Non-Default Constructor
    virtual ~Item(); // Virtual Destructor
    //Set functions 
    void setName(const string&);
    void setCreator(const string&);
    void setCost(double);
    void setAmmount(int);
    //Get Functions
    string getName() const;
    string getCreator() const;

    double getCost() const;
    int getSKU() const;
    int getAmmount() const;
    virtual double getTotal() const = 0;
    virtual double getPrice() const;
    //Object count
    static int getObjectCount();
    //Print function
	virtual void print() const; 
};
#endif 