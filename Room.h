#include <iostream>
#include "structures.h"
using namespace std;

void intRooms() {
	for (int i = 0; i <Max_Floor; i++) {
		for (int j = 0; j < MAX_Room_number; j++) {
			hotel[i][j].Room_Number = (i * 100) + j;// floor 1 , 101 102 103 104......
			hotel[i][j].Customer_ID = -100;
			hotel[i][j].Booking_Status = false;
		}
	}
}

void CheckAvailableRooms(int floor, string Start_Date, string End_Date) {
	if (floor < 0 || floor > Max_Floor) {//>=?
		cout << "Invalid Floor." << endl;
		return;
	}
	bool found = false;
	cout << "Available Rooms on Floor : " << endl;

	for (int j = 0; j < MAX_Room_number; j++) {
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

	if (floor > Max_Floor || Room_Index > MAX_Room_number) {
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

	if (floor > Max_Floor || Room_Index > MAX_Room_number) {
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

