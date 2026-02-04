#ifndef DVD_H
#define DVD_H
#include "Item.h"
class DVD  : public Item
{
private:
	//Private Data Members
	string leadActor;
	double playTime;
	string genre;
public:
	DVD(); //Default Constructor
	DVD(const string&, const string&, double, int, const string&, double, const string&); //non-default	constructor
	virtual ~DVD(); //Destructor
	//Set Functions
	void setLeadActor(const string& leadActor);
	void setPlayTime(double playTime);
	void setGenre(const string& genre);
	//Get Functions
	string getLeadActor() const;
	double getPlayTime() const;
	string getGenre() const;
	virtual double getPrice() const override;
	virtual double getTotal() const override;
	//Print Function
	virtual void print() const;
};

#endif

