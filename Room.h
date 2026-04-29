#ifndef ROOM_H
#define ROOM_H
#define _CRT_SECURE_NO_WARNINGS
#include "structures.h"
#include <iostream>
#include <ctime>
#include <string>
#include <sstream>
#include <iomanip>
using namespace std;

// get today's date
inline string today_date() {
    time_t now = time(0);
    tm* t = localtime(&now);

    int day   = t->tm_mday;
    int month = t->tm_mon + 1;
    int year  = t->tm_year + 1900;

    string d = (day   < 10 ? "0" : "") + to_string(day);
    string m = (month < 10 ? "0" : "") + to_string(month);
    string y = to_string(year);

    return d + "/" + m + "/" + y;
}

//initialize all rooms on startup
inline void initRooms() {
	for (int i = 0; i < Max_Floor; i++) {
		for (int j = 0; j < MAX_Room_number; j++) {
			room[i][j].Room_Number = ((i+1) * 100) + (j+1);// floor 1 , 101 102 103 104......
			room[i][j].Customer_Number = -1;
			room[i][j].Booking_Status = false;
            if (j<2){
                room[i][j].Price = 50.0;
                room[i][j].size = "Single";
            }
           else if(j<4){
                room[i][j].Price = 100.0;
                room[i][j].size = "Double";
            }
           else if(j<6){
                room[i][j].Price = 150.0;
                room[i][j].size = "Suite";
            }
            else if(j<8){
                room[i][j].Price = 30.0;
                room[i][j].size = "Studio";
            }
            else if(j<10){
                room[i][j].Price = 200.0;
                room[i][j].size = "Connecting";
            }

		}
	}

}


// return +1 = number  of available rooms / 0 = no rooms available / -1 = unexisted floor
inline int CheckRoomAvailability(int floor,int AvailableRooms[],string Size = "") {
	if (floor < 0 || floor >= Max_Floor) {
		return -1;
	}


int count=0;
	for (int j = 0; j <  MAX_Room_number; j++) {
		if (room[floor][j].Booking_Status == false) {
            if (Size == "" || room[floor][j].size == Size) {
                AvailableRooms[count] = room[floor][j].Room_Number;
                count++;
            }
		}
    }

	return count;
}


// return 1 = booked successfully , 0 =already booked room , -1 = invalid room
inline int Reserve_Room(int Room_Number, int Customer_ID, string Start_Date, string End_Date) {

    int floor = (Room_Number / 100)-1; //201<<<< floor 2 index 1
    int Room_Index = (Room_Number % 100)-1; //101 <<<< room 1 index 0

    if (floor< 0 || floor >= Max_Floor || Room_Index < 0 ||Room_Index >= MAX_Room_number) {
        return -1;
    }

    //updating the room data
    if (room[floor][Room_Index].Booking_Status == false) {

        room[floor][Room_Index].Booking_Status = true;
        room[floor][Room_Index].Customer_Number = Customer_ID;

        //updating the customer data
        for (int i = 0; i < customers_count; i++) {
            if (customer[i].Customer_ID == Customer_ID) {
                customer[i].Room_Number = Room_Number;
                customer[i].Start_Date  = Start_Date; // Uses the ui calendar date
                customer[i].End_Date    = End_Date;
                break;
            }
        }
        return 1;
    }
    else{
        return 0;
    }
}


//return 1 = canceled successfully , 0 =not booked room , -1 = invalid room
inline int Cancel_Reserve(int Room_Number) {

	int floor = (Room_Number / 100)-1;
	int Room_Index = (Room_Number % 100)-1;

	if ( floor < 0 || floor >= Max_Floor || Room_Index >= MAX_Room_number || Room_Index < 0) {

		return -1;
	}

	if (room[floor][Room_Index].Booking_Status == true) {

		//reseting the room data
		room[floor][Room_Index].Booking_Status = false;
		room[floor][Room_Index].Customer_Number = -1;

		//reseting the customer data
		for (int i = 0; i < customers_count; i++) {
    if (customer[i].Room_Number == Room_Number) {
        customer[i].Room_Number = -1;
        customer[i].Start_Date  = "";
        customer[i].End_Date    = "";
        break;
             }
        }
		return 1;
	}
	else
		return 0;
}



#endif
