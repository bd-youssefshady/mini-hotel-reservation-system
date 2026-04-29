#ifndef ADMIN_H
#define ADMIN_H

#include "structures.h"
#include "Room.h"

//returns:
// -3  = user already have reservation
// -2  = user not found
// -1  = invalid room number
//  0  = room already taken
//  1  = reserved successfully

inline int admin_add_reservation(int Customer_ID, int Room_number, string Start_Date, string End_Date) {
    int idx = -1;
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID == Customer_ID) {
            idx = i;
            break;
        }
    }
    if (idx == -1) return -2; // customer not found

    if (customer[idx].Room_Number != -1) return -3;

    int floor      = (Room_number / 100) - 1;
    int Room_Index = (Room_number % 100) - 1;
    if (floor < 0 || floor >= Max_Floor || Room_Index < 0 || Room_Index >= MAX_Room_number) return -1;
    if (room[floor][Room_Index].Booking_Status == true) return 0;

    return Reserve_Room(Room_number, Customer_ID, Start_Date, End_Date);
}



//  returns:
//  1  = updated successfully
//  -1 = customer not found
//  -2 = customer has no reservation
inline int admin_edit_reservation(int Customer_ID, string new_Start_Date,string new_End_Date) {

    int idx = -1;
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID == Customer_ID) {
            idx = i;
            break;
        }
    }

    if (idx == -1) return -1;
    if (customer[idx].Room_Number == -1) {
        return -2;}

    customer[idx].Start_Date = new_Start_Date;
    customer[idx].End_Date   = new_End_Date;

    return 1;
}



// return the count of customers and fills result[] with their indexes
inline int get_all_customers(int result[]) {
    int count = 0;
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID > 0) {
            result[count] = i;
            count++;
        }
    }
    return count;
    }

//returns:
// -3 = empty
// -2 = max admins
// -1 = username already taken
// 1 = added successfully
inline int add_admin(string user_name , string passward){
if (admins_count >= Max_Admins){
    return -2;
}
if (user_name.empty() || passward.empty()){
    return -3;
}
for (int i = 0; i < admins_count; i++)
{
    if (user_name==admin[i].userName)
    {
        return -1;
    }
    
}

    admin[admins_count].adminID  = admins_count + 1;
    admin[admins_count].userName = user_name;
    admin[admins_count].password = passward;
    admins_count++;

    return 1;

}

//returns
//  i = index of user
// -1 = user not found
inline int find_customer(int Customer_Id){
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID == Customer_Id) {
            return i;
        }
    }
    return -1;
}
// return index if succesful -1 if failed
inline int adminLogin(string username, string password) {
    for (int i = 0; i < admins_count; i++) {
        if (admin[i].userName == username && admin[i].password == password) {
            return i;
        }
    }
    return -1;
}
inline void initDefaultAdmin() {
    // check if default admin already exists
    for (int i = 0; i < admins_count; i++) {
        if (admin[i].userName == "admin") return; // already exists
    }
    // add default admin
    admin[admins_count].adminID  = admins_count + 1;
    admin[admins_count].userName = "admin";
    admin[admins_count].password = "admin123";
    admins_count++;
}
// Returns 1 if successful, 0 if ID not found 2 pass too short // -3 empty
inline int edit_admin_account(int target_id, string new_user, string new_pass) {
    if (new_user.empty() || new_pass.empty()){
        return -3;
    }
    for (int i = 0; i < admins_count; i++) {
        if (admin[i].adminID == target_id) {
            // Found the admin! Update their details
            admin[i].userName = new_user;
            admin[i].password = new_pass;


            return 1;
        }
        if (new_pass.length() < 6) {
            return 2; // Password too short
        }
    }
    return 0;

}
#endif