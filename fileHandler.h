#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include <fstream>
#include "structures.h"
#include "QDebug"

// saving data functions
// _____________________________________________________________________________________________________
// _____________________________________________________________________________________________________


inline void save_customers(){
    ofstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/customers.txt");
    for (int i = 0; i < customers_count; i++)
    {
        file  << customer[i].Customer_ID<< "\n"
             << customer[i].name << "\n"
             << customer[i].User_Name<< "\n"
             << customer[i].Email<< "\n"
             << customer[i].Password<< "\n"
             << customer[i].Credit_Card_Number<< "\n"
             << customer[i].Room_Number<< "\n"
             << customer[i].Start_Date<< "\n"
             << customer[i].End_Date<< "\n";
    }
    file.close();

}

inline void save_admins(){
    ofstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/admins.txt");
    for (int i = 0; i < admins_count; i++)
    {
         file<< admin[i].adminID<< "\n"
             << admin[i].password<< "\n"
             << admin[i].userName<< "\n";
    }
    file.close();
}

inline void save_rooms(){
    ofstream file ("/Users/marwan/Desktop/mini-hotel-reservation-system/rooms.txt");
    for (int i = 0; i < Max_Floor ; i++)
    {
        for (int j = 0; j < MAX_Room_number; j++)
        {
            file << room[i][j].Booking_Status<< "\n"
                 << room[i][j].Customer_Number<< "\n"
                 << room[i][j].Room_Number<< "\n";
        }
    }
        file.close();

}
inline void save_reviews() {
    qDebug() << "reviews_count =" << reviews_count;
    ofstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/reviews.txt");
    for (int i = 0; i < reviews_count; i++) {
        file << review[i].Review_ID << "\n"
             <<review[i].Customer_ID <<'\n'
             << review[i].DateStr << "\n"
             << review[i].rawTime << "\n"
             << review[i].Review_Content << "\n"
             << review[i].Room_Number << "\n"
             << review[i].Seen << "\n";
    }
    file.close();
}
inline void save_all_data(){
    save_admins();
    save_customers();
    save_reviews();
    save_rooms();



}


// loading data functions
// _____________________________________________________________________________________________________
// _____________________________________________________________________________________________________

// changed to getline because >> only takes the first name
inline void load_customers(){
    ifstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/customers.txt");
    for (int i = 0; i < Max_Customers; i++)
    {
        if (file >> customer[i].Customer_ID &&
            customer[i].Customer_ID > 0)
        {
            file.ignore();

            getline(file, customer[i].name);
            getline(file, customer[i].User_Name);
            getline(file, customer[i].Email);
            getline(file, customer[i].Password);
            getline(file, customer[i].Credit_Card_Number);

            file >> customer[i].Room_Number;
            file.ignore();

            getline(file, customer[i].Start_Date);
            getline(file, customer[i].End_Date);

            customers_count++;
        }
    }
    file.close();
}

inline void load_admins(){
    ifstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/admins.txt");
    for (int i = 0; i < Max_Admins; i++)
    {
        if (file >> admin[i].adminID &&
            admin[i].adminID > 0)
        {
            file.ignore();

            getline(file, admin[i].password);
            getline(file, admin[i].userName);

            admins_count++;
        }
    }
    file.close();
}

inline void load_rooms(){
    ifstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/rooms.txt");
    if (!file.good()) {
        file.close();
        return; // don't load if file doesn't exist
    }
    for (int i = 0; i < Max_Floor; i++)
    {
        for (int j = 0; j < MAX_Room_number; j++)
        {
            file >> room[i][j].Booking_Status
                >> room[i][j].Customer_Number
                >> room[i][j].Room_Number;
        }
    }
    file.close();
}


inline void load_reviews() {
    ifstream file("/Users/marwan/Desktop/mini-hotel-reservation-system/reviews.txt");
    while (reviews_count < Max_Reviews && file >> review[reviews_count].Review_ID) {
        file >> review[reviews_count].Customer_ID;
        file.ignore();
        getline(file, review[reviews_count].DateStr);
        file >> review[reviews_count].rawTime; // Load the number
        file.ignore();
        getline(file, review[reviews_count].Review_Content);
        file >> review[reviews_count].Room_Number;
        file >> review[reviews_count].Seen;
        reviews_count++;
    }
    file.close();
}

inline void load_all_data(){

    customers_count = 0;
    admins_count = 0;
    reviews_count = 0;

     load_admins();
     load_customers();
     load_reviews();
     load_rooms();

}

#endif