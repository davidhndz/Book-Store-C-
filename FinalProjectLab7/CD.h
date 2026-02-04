#ifndef CD_H
#define CD_H
#include "Item.h"

class CD : public Item
{
private: 
	//Variables
	int trackCount;
	double playTime;
	string genre;
public:
	CD();
	CD(string, string, double, int, int, double, string);
	virtual ~CD();
	//Set functions
	void setTrackCount(int);
	void setPlayTime(double);
	void setGenre(string&);
	//Get Functions 
	int getTrackCount() const;
	double getPlayTime() const;
	string getGenre() const; 
	virtual double getPrice() const override;
	virtual double getTotal() const override;
	//Print Function
	virtual void print() const;

};

#endif

