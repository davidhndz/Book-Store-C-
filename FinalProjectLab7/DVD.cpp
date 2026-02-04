#include "DVD.h"
//Markup
const double MARKUP = 0.40; 
//Default constructor
DVD::DVD(): Item (), leadActor(""), playTime(0), genre(""){} 
//Non-default constructor
DVD::DVD(const string& title, const string& maker, double cst, int onHand, const string& dvdleadActor, double dvdplayTime,const string& dvdgenre)
	: Item(title, maker, cst, onHand), leadActor(dvdleadActor), playTime(dvdplayTime), genre(dvdgenre){
}
//Destructor
DVD::~DVD(){}
//Set Functions
void DVD::setLeadActor(const string& dvdleadActor) {
	leadActor = dvdleadActor;
}
void DVD::setPlayTime(double dvdplayTime) {
	playTime = dvdplayTime;
}
void DVD::setGenre( const string& dvdgenre) {
	genre =dvdgenre;
}
//Get Functions
string DVD::getLeadActor() const {
	return leadActor;
}
double DVD::getPlayTime() const {
	return playTime;
}
string DVD::getGenre() const {
	return genre;
}

double DVD::getPrice() const {
	return Item::getCost() + Item::getCost() * MARKUP;
}
double DVD::getTotal() const {
	return getPrice() * Item::getAmmount();
}
//Print Function
void DVD::print() const {
	cout << "SKU: " << getSKU() << " (DVD) " << endl;
	Item::print();
	cout << "Lead Actor: " << getLeadActor() << endl;
	cout << "Play Time: " << getPlayTime() << endl;
	cout << "Genre: " << getGenre() << endl;
}