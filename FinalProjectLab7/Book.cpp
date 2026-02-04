#include "Book.h"
const double MARKUP = 0.25;
Book::Book(): Item(), description("") { //Default Constructor
}

Book::Book(string title, string maker, double cst, int onHand, string desc) 
	: Item(title, maker, cst, onHand), description(desc) { //Constructor
}
Book::~Book() { //Destructor
}
//Set Function
void Book::setDesc(const string& desc) { 
	description = desc;
}
//GEt Function
string Book::getDesc() const {
	return description;
}
//Price
double Book::getPrice() const {
	return Item::getCost() + Item::getCost() * MARKUP;
}
//Total
double Book::getTotal() const {
	return getPrice() * Item::getAmmount();
}
//Print
void Book::print() const {
	cout << "SKU: " << getSKU() << " (Book) " << endl;
	Item::print();
	cout << "Description: " << getDesc() << endl; 
}
