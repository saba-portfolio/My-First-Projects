#include <iostream>
#include <string>
using namespace std;

class Bus
{
protected:
    int busNumber;
    int totalSeats;
    int availableSeats;

public:
    Bus(int number, int seats)
    {
        busNumber = number;
        totalSeats = seats;
        availableSeats = seats;
    }

    virtual int calculateFare() = 0;

    virtual void displayBus()
    {
        cout << "\nBus Number: " << busNumber << endl;
        cout << "Total Seats: " << totalSeats << endl;
        cout << "Available Seats: " << availableSeats << endl;
    }

    bool bookSeat()
    {
        if (availableSeats > 0)
        {
            availableSeats--;
            return true;
        }
        return false;
    }

    virtual ~Bus() {}
};

class ACBus : public Bus
{
public:
    ACBus(int number, int seats) : Bus(number, seats) {}

    int calculateFare()
    {
        return 2000;
    }

    void displayBus()
    {
        cout << "\nAC BUS";
        Bus::displayBus();
        cout << "Ticket Fare: Rs. " << calculateFare() << endl;
    }
};

class ExpressBus : public Bus
{
public:
    ExpressBus(int number, int seats) : Bus(number, seats) {}

    int calculateFare()
    {
        return 1500;
    }

    void displayBus()
    {
        cout << "\nEXPRESS BUS";
        Bus::displayBus();
        cout << "Ticket Fare: Rs. " << calculateFare() << endl;
    }
};

class Passenger
{
private:
    string name;
    int age;

public:
    void setDetails(string n, int a)
    {
        name = n;
        age = a;
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }
};

class Ticket
{
private:
    int ticketNumber;
    int seatNumber;
    int fare;

public:
    void bookTicket(int t, int s, int f)
    {
        ticketNumber = t;
        seatNumber = s;
        fare = f;
    }

    void displayTicket(Passenger p)
    {
        cout << "\n===== TICKET DETAILS =====" << endl;
        cout << "Ticket Number: " << ticketNumber << endl;
        cout << "Passenger Name: " << p.getName() << endl;
        cout << "Passenger Age: " << p.getAge() << endl;
        cout << "Seat Number: " << seatNumber << endl;
        cout << "Ticket Fare: Rs. " << fare << endl;
    }
};

int main()
{
    ACBus ac(101, 40);
    ExpressBus express(102, 30);

    Bus *bus;

    int choice;

    cout << "===== BUS RESERVATION SYSTEM =====" << endl;
    cout << "1. AC Bus" << endl;
    cout << "2. Express Bus" << endl;
    cout << "Select Bus Type: ";
    cin >> choice;

    if (choice == 1)
        bus = &ac;
    else if (choice == 2)
        bus = &express;
    else
    {
        cout << "Invalid Choice!" << endl;
        return 0;
    }

    bus->displayBus();

    Passenger p;
    string name;
    int age, seat;

    cout << "\nEnter Passenger Name: ";
    cin >> name;

    cout << "Enter Passenger Age: ";
    cin >> age;
    
    if(age <= 0)
    {
    	cout<<"Invalid Age!"<<endl;
	}

    cout << "Enter Seat Number: ";
    cin >> seat;

    if (seat < 1 || seat > 40)
    {
        cout << "Invalid Seat Number!" << endl;
        return 0;
    }

    if (bus->bookSeat())
    {
        p.setDetails(name, age);

        Ticket t;
        t.bookTicket(1001, seat, bus->calculateFare());

        cout << "\nSeat Booked Successfully!" << endl;
        t.displayTicket(p);
    }
    else
    {
        cout << "Sorry! No Seats Available." << endl;
    }

    return 0;
}
