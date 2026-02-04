#ifndef BOOK_H
#define BOOK_H
#include "Item.h"

class Book : public Item
{
private:
	//Data Members
	string description;
public: 
	Book(); //Default Constructor
	Book(string, string, double, int, string); //non-default constructor
	virtual ~Book(); //Destructor
	//Set Function
	void setDesc(const string&);
	//get function
	string getDesc() const;
	virtual double getPrice() const override;
	virtual double getTotal() const override;
	//Print Function 
	virtual void print() const override;
};

#endif

