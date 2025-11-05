#include <iostream>
#include <string>
using namespace std;
class Flight {
 int flightNo;
 string source, destination;
 int seatsAvailable;
 float fare;
public:
 // Constructor
 Flight(int fno, string src, string dest, int seats, float fr) {
 flightNo = fno;
 source = src;
 destination = dest;
 seatsAvailable = seats;
 fare = fr;
 }
 // Display flight details
 void displayFlight() {
 cout << "Flight No: " << flightNo
 << " | Source: " << source
 << " | Destination: " << destination
 << " | Seats Available: " << seatsAvailable
 << " | Fare: Rs." << fare << endl;
 }
 // Book ticket
 void bookTicket() {
 if (seatsAvailable > 0) {
 seatsAvailable--;
 cout << "Booking Successful! Seat confirmed on Flight " << flightNo << endl;
 } else {
 cout << "Sorry! No seats available on Flight " << flightNo << endl;
 }
 }
 int getFlightNo() {
 return flightNo;
 }
};
int main() {
 // Create some flights
 Flight flights[3] = {
 Flight(101, "Hyderabad", "Delhi", 3, 4500.50),
 Flight(202, "Mumbai", "Bengaluru", 2, 3200.75),
 Flight(303, "Chennai", "Kolkata", 1, 5000.00)
 };
 int choice, fno;
 do {
 cout << "\n===== Flight Booking System =====\n";
 cout << "1. View Available Flights\n";
 cout << "2. Book a Ticket\n";
 cout << "3. Exit\n";
 cout << "Enter your choice: ";
 cin >> choice;
 switch (choice) {
 case 1:
 cout << "\nAvailable Flights:\n";
 for (int i = 0; i < 3; i++)
 flights[i].displayFlight();
 break;
 case 2:
 cout << "Enter Flight Number to Book: ";
 cin >> fno;
 {
 bool found = false;
 for (int i = 0; i < 3; i++) {
 if (flights[i].getFlightNo() == fno) {
 flights[i].bookTicket();
 found = true;
 break;
 }
 }
 if (!found)
 cout << "Invalid Flight Number!\n";
 }
 break;
 case 3:
 cout << "Exiting the system. Thank you!\n";
 break;
 default:
 cout << "Invalid Choice! Try again.\n";
 }
 } while (choice != 3);
 return 0;
}
