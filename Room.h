#include <iostream>
using namespace std;
struct Room {
	int Room_Number;
	int Customer_ID;
	bool Booking_Status;// Booked= ture , false = available
};
const int FLOORS = 9;
const int ROOMS = 12;
Room hotel[FLOORS][ROOMS];
Room Customer_ID[100];
void intRooms() {
	for (int i = 0; i < FLOORS; i++) {
		for (int j = 0; j < ROOMS; j++) {
			hotel[i][j].Room_Number = (i * 100) + j;// floor 1 , 101 102 103 104......
			hotel[i][j].Customer_ID = -100;
			hotel[i][j].Booking_Status = false;
		}
	}
}

void CheckAvailableRooms(int floor, string Start_Date, string End_Date) {
	if (floor < 0 || floor > FLOORS) {//>=?
		cout << "Invalid Floor." << endl;
		return;
	}
	bool found = false;
	cout << "Available Rooms on Floor : " << endl;

	for (int j = 0; j < ROOMS; j++) {
		if (hotel[floor][j].Booking_Status == false) {
			cout << hotel[floor][j].Room_Number << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No available rooms on this floor." << endl;
	}
}

void Reserve_Room(int Room_Number, int Customer_ID, string Start_Date, string End_Date) {

	int floor = Room_Number / 100; //201<<<< floor 1
	int Room_Index = Room_Number % 100; //101 <<<< room 1

	if (floor > FLOORS || Room_Index > ROOMS) {
		cout << "Invalid room number." << endl;
		return
	}
	if (hotel[floor][Room_Index].Booking_Status == false) {

		hotel[floor][Room_Index].Booking_Status = true;
		hotel[floor][Room_Index].Customer_ID = Customer_ID

			cout << "Room reserved successfully" << endl;
		return;

	}
	else
		cout << "Room already booked." << endl;

}

void Cancel_Reserve(int Room_Number) {

	int floor = Room_Number / 100;
	int Room_Index = Room_Number % 100;

	if (floor > FLOORS || Room_Index > ROOMS) {
		cout << "Invalid room number." << endl;
		return
	}

	if (hotel[floor][Room_Index].Booking_Status == true) {

		hotel[floor][Room_Index].Booking_Status = false;
		hotel[floor][Room_Index].Customer_ID = -1;
		cout << "Reservation cancelled" << endl;
	}
	else
		cout << "Room already not booked." << endl
}

