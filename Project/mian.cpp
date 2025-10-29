#include <iostream>
using namespace std;


#pragma region Association
class Doctor {
public:
	void treat(string pacient) {
		cout << "doctor is treating " << pacient << endl;
	}

};
class Pacient {
public:
	void getTreatment(Doctor& doctor) {
		doctor.treat("Seraphim1");
		doctor.treat("Seraphim2");
		doctor.treat("Seraphim3");
		doctor.treat("Seraphim4");
		cout << "Doctor treated all Seraphim" << endl;
	}

};
#pragma endregion


#pragma region Aggregation
class Book {
	string _name;
	string _author;
public:
	Book(const string& name, const string& author) : _name(name), _author(author) {}
	void showInfo() {
		cout << "Title: " << _name;
		cout << "author: " << _author;
	}
	string getName() {
		return _name;
	}
};

class Library {
public:
	void addBook(Book* book) {
		cout << "The book " << book->getName() << " has been added to library" << endl;
	}
	void removeBook(Book* book) {
		cout << "The book " << book->getName() << " has been removed from the library" << endl;
	}
};


#pragma endregion


#pragma region Dependence
class PaymentSystem {
	string paymentType; 
public:
	PaymentSystem(const string& type) : paymentType(type) {}

	void pay(double amount) {
		cout << "Payment of " << amount << " completed via " << paymentType << endl;
	}
};
class Order {
	int orderId;
	double totalAmount;
public:
	Order(int id, double amount) : orderId(id), totalAmount(amount) {}

	void makePayment(PaymentSystem& system) {
		cout << "Order #" << orderId << " is being processed..." << endl;
		system.pay(totalAmount);
		cout << "The payment was successful!" << endl;
	}
};
#pragma endregion


#pragma region Composition
class Room {
	string _name;
	string _house;
public:
	Room(string name, string house) : _name(name), _house(house) {}

	void showInfo() {
		cout << "Room: " << _name << " (House: " << _house << ")" << endl;
	}
};

class House {
	string _address;
	Room livingRoom;
	Room bedroom;
public:
	House(string address): _address(address),livingRoom("Living Room", address),bedroom("Bedroom", address) {}

	void showHouseInfo() {
		cout << "House located at: " << _address << endl;
		livingRoom.showInfo();
		bedroom.showInfo();
	}
};
#pragma endregion

int main() {
	cout << endl << "Associations: \n\n";
	Doctor doc;
	Pacient patient;

	patient.getTreatment(doc);


	cout << endl << "Aggregation: \n\n";
	Book harry("Harry Potter", "J.K. Rowling");
	Library lib;

	lib.addBook(&harry);
	lib.removeBook(&harry);

	cout << endl << "Dependence: \n\n";
	PaymentSystem visa("Vise");

	Order order1(121, 249.321);

	order1.makePayment(visa);


	cout << endl << "Composition:\n\n";

	House myHouse("123 Green Street");
	myHouse.showHouseInfo();
}