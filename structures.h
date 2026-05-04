#ifndef STRUCTS_H 
#define STRUCTS_H 
#include <string>
#include <ctime>
using namespace std;


//all structs sections

struct Customer{
    int Customer_ID;
    string name;
    string Email;
    string User_Name;
    string Password;
    string Credit_Card_Number;
    int Room_Number;
    string Start_Date;
    string End_Date;
    double Total_Price;
};



struct Room {
    int Room_Number;
    int Customer_Number;
    bool Booking_Status;
    string size;
    double Price;
};





struct Review {
    int Review_ID;
    int Room_Number;
    int Customer_ID;
    string Review_Content;
    string DateStr;
    time_t rawTime;  // Simple number of seconds
    bool Seen;          
};


struct Admin {
    int adminID;
    string userName;
    string password;
};


//global arrays section

const int Max_Customers = 100;
const int MAX_Room_number = 10;
const int Max_Floor = 5;
const int Max_Admins = 10;
const int Max_Reviews = 100;

inline Customer customer[Max_Customers];
inline Room room[Max_Floor][MAX_Room_number];
inline Review review[Max_Reviews];
inline Admin admin[Max_Admins];

// counters
inline int customers_count = 0;
inline int admins_count = 0;
inline int reviews_count = 0;


#endif


