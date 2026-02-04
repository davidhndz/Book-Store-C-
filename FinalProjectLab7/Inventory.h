#ifndef INVENTORY_H
#define INVENTORY_H
#include "Item.h"
#include "Book.h"
#include "CD.h"
#include "DVD.h"
const int SIZE = 40;
class Inventory
{
//THis is a has a relationship class
private:
	Item* items[SIZE];  //Array of items
public:
	Inventory(); //Constructor
	~Inventory(); //Destructor
	void addItem(); //Adds an item
	void addOrder(); //Adds an order
	int checkSKU(int); //Checks if the SKU is valid
	void newSale(); //Sells an item
	void report(); //Generates a report
	void start(); //Starts the program

};

#endif

