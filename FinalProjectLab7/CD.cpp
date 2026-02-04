#include "CD.h"
//Markup value
const double MARKUP = 0.30;
CD::CD(): Item(), trackCount(0), playTime(0), genre(""){ //Default Constructor
}
//non-default constructor
CD::CD(string title, string maker, double cst, int onHand, int cdtrackCount, double cdplayTime, string cdGenre)
	: Item(title, maker, cst, onHand), trackCount(cdtrackCount), playTime(cdplayTime), genre(cdGenre) {
}
//Destructor
CD::~CD() {}
//Set Functions
void CD::setTrackCount(int cdtrackCount) {
	trackCount = cdtrackCount;
}
void CD::setPlayTime(double cdplayTime) {
	playTime = cdplayTime;
}
void CD::setGenre(string& cdGenre) {
	genre = cdGenre;
}
//Get Functions
int CD::getTrackCount() const {
	return trackCount;
}
double CD::getPlayTime() const {
	return playTime;
}
string CD::getGenre() const {
	return genre;
}
double CD::getPrice() const {
	return Item::getCost() + Item::getCost() * MARKUP;
}
double CD::getTotal() const {
	return getPrice() * Item::getAmmount();
}
//Print	function
void CD::print() const {
	cout << "SKU: " << getSKU() << " (CD) " << endl;
	Item::print();
	cout << "Tracks: " << getTrackCount() << endl;
	cout << "Play Time: " << getPlayTime() << endl;
	cout << "Genre: " << getGenre() << endl; 
}