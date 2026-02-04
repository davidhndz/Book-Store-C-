#include "Item.h"

int Item::objectCount = 0; //Static member

Item::Item() : name(""), creator(""), cost(0), ammount(0) { //Default constructor
	objectCount++;
	SKU = objectCount + 1000;
}
Item::Item(const string& title, const string& maker, double cst, int onHand) : name(title), creator(maker), cost(cst), ammount(onHand){ //Parameterized constructor
	objectCount++;
	SKU = objectCount + 1000;
}
//Destructor
Item::~Item() {
	objectCount--;
}
//Set Functions
void Item::setName(const string& title) {
	name = title;
}
void Item::setCreator(const string& maker) {
	creator = maker;
}
void Item::setCost(double cst) {
	cost = cst;
}
void Item::setAmmount(int onHand) {
	ammount = onHand;
}
//Get Functions 
string Item::getName() const {
	return name;
}
string Item::getCreator() const {
	return creator;
}
double Item::getCost() const {
	return cost;
}
int Item::getSKU() const {
	return SKU;
}
int Item::getAmmount() const {
	return ammount;
}
double Item::getPrice() const { return 0; }
double Item::getTotal() const { return 0; }
//Return Oject count
int Item::getObjectCount() {
	return objectCount;
}
//Print
void Item::print() const {
	cout << "Number on hand: " << ammount;
	if (ammount < LOW_STOCK) 
		cout << "	Low stock";
	cout << "\nCost: $" << cost << endl;
	cout << "Title: " << name << endl;
	cout << "Price: $" << getPrice() << endl;
	cout << "Total Value: $" << getTotal() << endl;
	cout << "Creator: " << creator << endl;
	
}