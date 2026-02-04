#include "Inventory.h"
#include <iomanip>
const int SKU_ADJUSTMENT = 1000;
Inventory::Inventory() : items{nullptr} {}
Inventory::~Inventory() {
	for (int i = 0; i < Item::getObjectCount() ; i++) {
		delete items[i];
	}
}
int Inventory::checkSKU(int SKU) { //Function checks if the SKU is valid, used throughout the program
	while (SKU > items[Item::getObjectCount()]->getObjectCount() + SKU_ADJUSTMENT or SKU < SKU_ADJUSTMENT + 1) {
		cout << "This is not a valid SKU, Enter a valid SKU: ";
		cin >> SKU;
		cin.ignore();
	}
	return SKU;
}
void Inventory::report() { //Genrates a report of the inventory
	cout << endl <<"INVENTORY REPORT" << endl;
	for (int i = 1; i <= Item::getObjectCount(); i++) {
		items[i]->print(); //Uses the virtual print function for each child class
		cout << "----------------------------------" << endl;
	}
}
void Inventory::addOrder() {
	int SKU, newQuantity, newCost;
	
	cout << "ORDER " << endl;
	if (Item::getObjectCount() > 0) { //Checks if there are items in the inventory
		cout << "Enter SKU: ";
		cin >> SKU;
		SKU = abs(SKU);
		cin.ignore();
		SKU = checkSKU(SKU); //Checks if the SKU is valid
		cout << "Enter the quantity recieved: ";
		cin >> newQuantity; //Gets the new quantity
		newQuantity = abs(newQuantity);
		cout << "Enter the new cost: $";
		cin >> newCost; //Gets the new cost
		newCost = abs(newCost);

		items[SKU - SKU_ADJUSTMENT]->setAmmount(items[SKU - SKU_ADJUSTMENT]->getAmmount() + newQuantity); //Sets the new quantity
		items[SKU - SKU_ADJUSTMENT]->setCost(newCost); //Sets the new cost

		cout << setprecision(2) << fixed;
		cout << "\nOrder Complete" << endl;
		cout << "SKU: " << SKU << endl;
		cout << "Quantity: " << items[SKU - SKU_ADJUSTMENT]->getAmmount() << endl;
		cout << "Cost: $" << items[SKU - SKU_ADJUSTMENT]->getCost() << endl;
	}
	else { //If there are no items in the inventory it tells the user to add an item first and returns to the main menu
		cout << "There are no items in the inventory" << endl;
		cout << "Please add an item first" << endl;
	}

}
//Function to add new item
void Inventory::addItem() {
	if (Item::getObjectCount() < SIZE) {
		char menuChoice2;
		string title, creator, description, leadActor;
		double cost, playTime;
		int tracks, onHand;
		//Cout menu options
		cout << endl << "ADD ITEM";
		cout <<"\nB) To add a new Book, enter B" << endl;
		cout <<"C) To add a new CD, enter C" << endl; 
		cout <<"D) To add a new DVD, enter D" << endl;
		cout <<"M) To return to the main menu, enter M" << endl;
		cout << "Enter your choice: ";
		cin >> menuChoice2;
		menuChoice2 = toupper(menuChoice2); //Converts the menu choice to upper case

		switch (menuChoice2) {
			case 'B':
				items[Item::getObjectCount()] = new Book(); //Creates a new book
				cout << "Enter title: ";
				cin.ignore();
				getline(cin, title);
				items[Item::getObjectCount()]->setName(title); //Sets the title

				cout << "Enter author: ";
				getline(cin, creator);
				items[Item::getObjectCount()]->setCreator(creator); //Sets the author

				cout << "Enter description: ";
				getline(cin, description);
				static_cast<Book*>(items[Item::getObjectCount()])->setDesc(description); //Sets the description
				//Cost 
				cout << "Enter Cost: $";
				cin >> cost;
				cost = abs(cost);
				cin.ignore();
				items[Item::getObjectCount()]->setCost(cost); //Sets the cost

				//Enter number on hand
				cout << "Enter number on hand: ";
				cin >> onHand;
				onHand = abs(onHand);
				cin.ignore();
				items[Item::getObjectCount()]->setAmmount(onHand); //Sets the number on hand

				cout << endl << "The Book " << items[Item::getObjectCount()]->getName() //
					<< " has been added to the inventory. The SKU is: " << items[Item::getObjectCount()]->getSKU()// Displays important info so the user can search for the item later
					<< " the number on hand is: "
					<< items[Item::getObjectCount()]->getAmmount() << endl;

				break;
			case 'C':
				//Add new CD Item
				items[Item::getObjectCount()] = new CD(); //Creates a new CD
				cout << "Enter title: ";
				cin.ignore();
				getline(cin, title);
				items[Item::getObjectCount()]->setName(title);//Sets the title

				cout << "Enter artist name: ";
				getline(cin, creator);
				items[Item::getObjectCount()]->setCreator(creator);//Sets the artist

				cout << "Enter number of tracks: ";
				cin >>tracks;
				tracks = abs(tracks);
				cin.ignore();
				static_cast<CD*>(items[Item::getObjectCount()])->setTrackCount(tracks);//Sets the number of tracks

				cout << "Enter play time(minutes): ";
				cin >> playTime;
				playTime = abs(playTime);
				cin.ignore();
				static_cast<CD*>(items[Item::getObjectCount()])->setPlayTime(playTime);//Sets the play time

				cout << "Enter Genre: ";
				getline(cin, description);
				static_cast<CD*>(items[Item::getObjectCount()])->setGenre(description);//Sets the genre

				//CD cost
				cout << "Enter Cost: $";
				cin >> cost;
				cost = abs(cost);
				cin.ignore();
				items[Item::getObjectCount()]->setCost(cost);//Sets the cost
				//Enter number on hand
				cout << "Enter number on hand: ";
				cin >> onHand;
				onHand = abs(onHand);
				cin.ignore();
				items[Item::getObjectCount()]->setAmmount(onHand);//Sets the number on hand

				cout << endl << "The CD " << items[Item::getObjectCount()]->getName() 
					<< " has been added to the inventory. The SKU is: " << items[Item::getObjectCount()]->getSKU() 
					<< " the number on hand is: " 
					<< items[Item::getObjectCount()]->getAmmount() << endl; 

				break;

			case 'D':
				items[Item::getObjectCount()] = new DVD(); //Add new DVD
				cout << "Enter title: ";
				cin.ignore();
				getline(cin, title);
				items[Item::getObjectCount()]->setName(title); //Set title
			
				cout << "Enter Director: ";
				getline(cin, creator);
				items[Item::getObjectCount()]->setCreator(creator); //Set creator

				cout << "Enter lead actor: ";
				getline(cin, leadActor);
				static_cast<DVD*>(items[Item::getObjectCount()])->setLeadActor(leadActor); //Set lead actor

				cout << "Enter play time (minutes): ";
				cin >> playTime;
				playTime = abs(playTime);
				cin.ignore();
				static_cast<DVD*>(items[Item::getObjectCount()])->setPlayTime(playTime); //Set play time

				cout << "Enter Genre: ";
				getline(cin, description);
				static_cast<DVD*>(items[Item::getObjectCount()])->setGenre(description); //Set genre

				//CD cost
				cout << "Enter Cost: $";
				cin >> cost;
				cost = abs(cost);
				cin.ignore();
				items[Item::getObjectCount()]->setCost(cost); //Set cost
				//Enter number on hand
				cout << "Enter number on hand: ";
				cin >> onHand;
				onHand = abs(onHand);
				cin.ignore();
				items[Item::getObjectCount()]->setAmmount(onHand); //Set number on hand

				cout << endl << "The DVD " << items[Item::getObjectCount()]->getName()
					<< " has been added to the inventory. The SKU is: " << items[Item::getObjectCount()]->getSKU() //Displays the item details, such as name, ammount and sku in order to search later
					<< " the number on hand is: "
					<< items[Item::getObjectCount()]->getAmmount() << endl;

				break;
			case 'M':
				cout << "Returning to the main menu" << endl;
				break;
		}
	}
	else {
		cout << "Inventory is full" << endl; //Tells the user that the inventory is full
	}
}
//Function for a new sale
void Inventory::newSale() {
	//Variables
	const double TAX_RATE = 0.0925;
	int SKU, soldQuantity, index = 0;
	int soldAmmount[SIZE]; 
	int soldSKU[SIZE]; 
	double totalPrice = 0;
	double taxes = 0;
	char choice = 'Y';

	cout << "SALE " << endl;
	if (Item::getObjectCount() > 0) { //Checks if there are items in the inventory as to stop the user from getting stuck ina loop
		do {
			cout << "Enter SKU: "; //Asks for the SKU
			cin >> SKU;
			SKU = abs(SKU);
			cin.ignore();
			SKU = checkSKU(SKU);

			cout << "Enter the quantity sold: ";
			cin >> soldQuantity;
			soldQuantity = abs(soldQuantity);
			if (soldQuantity > items[SKU - SKU_ADJUSTMENT]->getAmmount()) { //Checks if the quantity sold is greater than the number of items in inventory
				cout << "There are only " << items[SKU - SKU_ADJUSTMENT]->getAmmount() << " of this item in inventory, that is the ammount which will be sold" << endl; //Outputs the number of items in inventory
				soldQuantity = items[SKU - SKU_ADJUSTMENT]->getAmmount(); //Sets the quantity sold to the number of items in inventory
			}
			soldAmmount[index] = soldQuantity; //Stores the quantity of the item
			soldSKU[index] = SKU; //Stores the SKU of the item
			index++;
			cout << "Would you like to enter another sale? (Y/N): " ; //Asks if the user wants to enter another sale
			cin >> choice;
			cin.ignore();
		} while (choice == 'Y' or choice == 'y'); //Checks if the user wants to enter another sale
		cout << setprecision(2) << fixed;
		cout << endl << "RECIEPT " << endl; //Outputs the SKU and sold quantity of the item
		for (int i = 0; i < index; i++) {
			cout << "SKU: " << soldSKU[i] << "	Quantity: " << soldAmmount[i]
				<< "	Price: $" << items[soldSKU[i] - SKU_ADJUSTMENT]->getPrice() * soldAmmount[i] << endl; //Outputs the price of the item
			items[soldSKU[i] - SKU_ADJUSTMENT]->setAmmount(items[soldSKU[i] - SKU_ADJUSTMENT]->getAmmount() - soldAmmount[i]); //Subtracts the number of items sold from the number of items in the inventory
			totalPrice += items[soldSKU[i] - SKU_ADJUSTMENT]->getPrice() * soldAmmount[i]; //Calculates the total Price
		}

		taxes = totalPrice * TAX_RATE; //Calculates the ammount of tax paid by the buyer

		cout << "Total Price: $" << totalPrice << endl;
		cout << "Taxes: $" << taxes << endl;
		cout << "SubTotal: $" << totalPrice + taxes << endl;
	}
	else { //If there are no items in the inventory
		cout << "There are no items in the inventory" << endl;
		cout << "Please add items to the inventory" << endl;
	}

}
//Calls the start of the program
void Inventory::start() {
	int menuChoice1;

	//Tells the user what the program is 
	cout << "This is the inventory managment program " << endl;

	do {

		cout << endl << "MENU" << endl; //Menu for the program
		cout << "1) To enter a new item, enter 1" << endl;
		cout << "2) To enter an order, enter 2" << endl;
		cout << "3) For sale enter 3" << endl;
		cout << "4) For a complete report, enter 4" << endl;
		cout << "5) To quit enter 5" << endl;
		cout << "Enter your choice: ";
		cin >> menuChoice1; //Allows the user to choose from the menu
		cin.ignore();

		//Swith case for the menu which calls the apporpriate function
		switch (menuChoice1) {
		case 1:
			addItem(); //Calls add Item
			break;
		case 2:
			addOrder(); //Calls add order
			break;
		case 3:
			newSale(); //Calls new sale
			break;
		case 4:
			report(); //Calls report
			break;
		case 5:
			break; //Breaks the loop
		default:
			cout << "Invalid choice" << endl; //If the user enters an invalid choice
		}
	} while (menuChoice1 != 5); //Loops until the user enters 5
}
