#pragma once
#include <string>
#include <iostream>
#include "structures.h"

using namespace std;



// 1. SIGN UP
// returns 0 = Success, 1 = System Full, 2 = Username Taken, 3 = Password too short , 4 = empty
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

    
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].User_Name == username) {
            return 2; // Username taken
        }
    }

    // Create the new customer using the parameters
    Customer newCustomer;
    newCustomer.Customer_ID = customers_count + 1;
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
// returns true if successful, false if they aren't logged in
inline bool editAccount(int index, string newName, string newEmail, string newCCN) {
    if (index == -1) {
        return false; 
    }

    customer[index].name = newName;
    customer[index].Email = newEmail;
    customer[index].Credit_Card_Number = newCCN;

    return true; 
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
