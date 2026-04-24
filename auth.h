#pragma once
#include <string>
#include <iostream>#
#include "structures.h"
#include "fileHandler.h"
using namespace std;



// 1. SIGN UP
// returns 0 = Success, 1 = System Full, 2 = Username Taken, 3 = Password too short , 4 = empty , 5 = username has spaces
inline int signUp(string name, string email, string username, string password, string ccn) {
    if (name.empty() || email.empty() || username.empty() || password.empty()){
        return 4;
    }
    if (customers_count >= Max_Customers) {

        return 1; // System full
    }

    // Password validation check
    if (password.length() < 6) {
        return 3; // Password too short
    }
    if (username.find(' ') != string::npos) {
        return 5;
    }

    
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].User_Name == username) {
            return 2; // Username taken
        }
    }

    // Create the new customer using the parameters
    Customer newCustomer;

// 3shan lma kont b3ml delete kan bykhly id el account el gedid nafs rakam el adem fa byb2a fe 2 account same id
    int max_id = 0;
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID > max_id) {
            max_id = customer[i].Customer_ID;
        }
    }
    newCustomer.Customer_ID = max_id + 1;
    newCustomer.name = name;
    newCustomer.Email = email;
    newCustomer.User_Name = username;
    newCustomer.Password = password;
    newCustomer.Credit_Card_Number = ccn;

    // Room info starts empty
    newCustomer.Room_Number = -1;
    newCustomer.Start_Date = "";
    newCustomer.End_Date = "";

    customer[customers_count] = newCustomer;
    customers_count++;

    return 0; // Account successfully created
}

// 2. LOGIN 
// returns the index of the customer if successful, or -1 if failed
inline int login(string username, string password) {
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].User_Name == username && customer[i].Password == password) {
            return i; // Login success! Return their index in the array
        }
    }
    return -1; // Login failed
}

// 3. edit account
// 0 success , 1 not logged in , 2 password too short
inline int editAccount(int index, string newName, string newEmail, string newCCN, string newPassword) {
    if (index == -1) {
        return 1;
    }

    // Only check password length if they actually typed a new one!
    if (!newPassword.empty() && newPassword.length() < 6) {
        return 2; // Failed: Password too short
    }


        if (!newName.empty()) {
        customer[index].name = newName;
    }
    if (!newEmail.empty()) {
        customer[index].Email = newEmail;
    }
    if (!newCCN.empty()) {
        customer[index].Credit_Card_Number = newCCN;
    }
    if (!newPassword.empty()) {
        customer[index].Password = newPassword;
    }

    return 0;
}

// 4. DELETE ACCOUNT
// el gui hena hys2al are you sure ableha 
inline bool deleteAccount(int& index) {
    if (index == -1) {
        return false;
    }

    // FREE THE ROOM FIRST: Search the 2D array to find their room and un-book it
    if (customer[index].Room_Number != -1) {
        int roomNum = customer[index].Room_Number;
        
        for (int f = 0; f < Max_Floor; f++) {
            for (int r = 0; r < MAX_Room_number; r++) {
                if (room[f][r].Room_Number == roomNum) {
                    // Set Booking_Status to 0 (Assuming 0 means free/unbooked)
                    room[f][r].Booking_Status = 0; 
                    break; 
                }
            }
        }
    }

    // Shift array left to close the gap and keep data organized
    for (int i = index; i < customers_count - 1; i++) {
        customer[i] = customer[i + 1];
    }

    customers_count--;
    index = -1; // Log them out by resetting the index
    return true; 
}

// viewaccount () etmsah 3shan mknsh le lazma  el gui hy2ra 3ala tol
// The GUI will just read the customer array directly to display the profile info.

inline void loadPredefinedData() {
    if (customers_count > 0) return; // only load if no customers exist

    // ===== 5 PREDEFINED CUSTOMERS =====
    customer[0] = {1, "Ahmed Hassan", "ahmed@gmail.com", "ahmed123", "pass123", "4111111111111111", -1, "", ""};
    customer[1] = {2, "Sarah Johnson", "sarah@gmail.com", "sarah123", "pass123", "4222222222222222", -1, "", ""};
    customer[2] = {3, "Mohamed Ali", "moh@gmail.com", "moh123", "pass123", "4333333333333333", 201, "2026-04-01", "2026-04-10"};
    customer[3] = {4, "Emily Davis", "emily@gmail.com", "emily123", "pass123", "4444444444444444", 305, "2026-04-15", "2026-04-20"};
    customer[4] = {5, "Omar Khaled", "omar@gmail.com", "omar123", "pass123", "4555555555555555", -1, "", ""};
    customers_count = 5;

    // book the rooms for customers who have reservations
    room[1][0].Booking_Status = 1; // room 201
    room[1][0].Customer_Number = 3;
    room[2][4].Booking_Status = 1; // room 305
    room[2][4].Customer_Number = 4;

    // ===== 5 PREDEFINED REVIEWS =====
    // more than 30 days ago
    review[0] = {1, 101, 1, "Excellent room, very clean!", "2026-03-01", (time_t)1740787200, false};
    review[1] = {2, 201, 2, "غرفة رائعة وخدمة ممتازة", "2026-03-10", (time_t)1741564800, true};

    // within last 30 days
    review[2] = {3, 305, 3, "Nice view but noisy at night", "2026-04-10", (time_t)1744243200, true};
    review[3] = {4, 202, 4, "الغرفة نظيفة والموقع ممتاز", "2026-04-15", (time_t)1744675200, false};
    review[4] = {5, 101, 5, "Great stay, will come back!", "2026-04-20", (time_t)1745107200, true};
    reviews_count = 5;

    save_all_data();
}