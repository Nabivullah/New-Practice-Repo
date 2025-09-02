#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class TicketBookingSystem {
private:
    string name;
    int age;
    string movie;
    int seatNumber;

public:
    void bookTicket() {
        cout << "Enter your name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter your age: ";
        cin >> age;
        cout << "Enter the movie name: ";
        cin.ignore();
        getline(cin, movie);
        cout << "Enter seat number: ";
        cin >> seatNumber;

        ofstream file("tickets.txt", ios::app);
        if (file.is_open()) {
            file << "Name: " << name << ", Age: " << age << ", Movie: " << movie << ", Seat: " << seatNumber << endl;
            file.close();
            cout << "Ticket booked successfully!\n";
        } else {
            cout << "Error: Unable to save ticket details.\n";
        }
    }

    void viewTickets() {
        ifstream file("tickets.txt");
        if (file.is_open()) {
            string line;
            cout << "\n--- Booked Tickets ---\n";
            while (getline(file, line)) {
                cout << line << endl;
            }
            file.close();
        } else {
            cout << "No tickets found.\n";
        }
    }
};

int main() {
    TicketBookingSystem system;
    int choice;

    do {
        cout << "\n--- Ticket Booking System ---\n";
        cout << "1. Book Ticket\n";
        cout << "2. View Booked Tickets\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            system.bookTicket();
            break;
        case 2:
            system.viewTickets();
            break;
        case 3:
            cout << "Exiting the system. Thank you!\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 3);

    return 0;
}
