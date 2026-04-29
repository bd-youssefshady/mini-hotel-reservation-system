#ifndef FILEHANDLER_H
#define FILEHANDLER_H
#include <fstream>
#include "structures.h"
#include "QDebug"

// saving data functions
// _____________________________________________________________________________________________________
// _____________________________________________________________________________________________________


inline void save_customers(){
    ofstream file("customers.txt");
    for (int i = 0; i < customers_count; i++)
    {
        file  << customer[i].Customer_ID<< "\n"
             << customer[i].name << "\n"
             << customer[i].User_Name<< "\n"
             << customer[i].Email<< "\n"
             << customer[i].Password<< "\n"
             << customer[i].Credit_Card_Number<< "\n"
             << customer[i].Room_Number << "\n"
             << customer[i].Total_Price << "\n"
             << customer[i].Start_Date << "\n"
             << customer[i].End_Date << "\n";
    }
    file.close();

}

inline void save_admins(){
    ofstream file("admins.txt");
    for (int i = 0; i < admins_count; i++)
    {
         file<< admin[i].adminID<< "\n"
             << admin[i].password<< "\n"
             << admin[i].userName<< "\n";
    }
    file.close();
}

inline void save_rooms(){
    ofstream file("rooms.txt");
    for (int i = 0; i < Max_Floor; i++) {
        for (int j = 0; j < MAX_Room_number; j++) {
            file << room[i][j].Booking_Status << "\n"
                 << room[i][j].Customer_Number << "\n"
                 << room[i][j].Room_Number << "\n"
                 << room[i][j].Price << "\n"
                 << room[i][j].size << "\n";
        }
    }
    file.close();
}
inline void save_reviews() {
    qDebug() << "reviews_count =" << reviews_count;
    ofstream file("reviews.txt");
    for (int i = 0; i < reviews_count; i++) {
        string content = review[i].Review_Content;
        for (char& c : content) {
            if (c == '\n') c = '|';
        }
        file << review[i].Review_ID << "\n"
             << review[i].Customer_ID << "\n"
             << review[i].DateStr << "\n"
             << review[i].rawTime << "\n"
             << content << "\n"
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
    ifstream file("customers.txt");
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
            file >> customer[i].Total_Price;
            file.ignore();
            getline(file, customer[i].Start_Date);
            getline(file, customer[i].End_Date);
            customers_count++;
        }
    }
    file.close();
}
inline void load_admins(){
    ifstream file("admins.txt");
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
    ifstream file("rooms.txt");
    if (!file.good()) {
        file.close();
        return;
    }
    for (int i = 0; i < Max_Floor; i++) {
        for (int j = 0; j < MAX_Room_number; j++) {
            file >> room[i][j].Booking_Status
                >> room[i][j].Customer_Number
                >> room[i][j].Room_Number
                >> room[i][j].Price;
            file.ignore();
            getline(file, room[i][j].size);
        }
    }
    file.close();
}


inline void load_reviews() {
    ifstream file("reviews.txt");
    while (reviews_count < Max_Reviews && file >> review[reviews_count].Review_ID) {
        file >> review[reviews_count].Customer_ID;
        file.ignore();
        getline(file, review[reviews_count].DateStr);
        file >> review[reviews_count].rawTime;
        file.ignore();
        getline(file, review[reviews_count].Review_Content);
        for (char& c : review[reviews_count].Review_Content) {
            if (c == '|') c = '\n';
        }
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