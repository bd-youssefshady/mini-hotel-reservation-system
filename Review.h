#include <iostream>
#include <string>
#include <ctime>
#include "structures.h"

#ifndef REVIEW_H
#define REVIEW_H
#define _CRT_SECURE_NO_WARNINGS // Required for Visual Studio time functions

using namespace std;



// --- CUSTOMER FUNCTION 

void add_customer_review() {
    if (reviews_count >= Max_Reviews) return;

    Review& r = review[reviews_count];
    r.Review_ID = reviews_count + 1;
    r.Seen = false;

    // --- GET DATE USING CTIME ---
    r.rawTime = time(0); // Current time in seconds
    struct tm* timeinfo = localtime(&r.rawTime);
    char buffer[80];
    strftime(buffer, 80, "%Y-%m-%d", timeinfo);
    r.DateStr = string(buffer);

    cout << "Room Number: ";
    cin >> r.Room_Number;
    cout << "Feedback: ";
    getline(cin >> ws, r.Review_Content);

    reviews_count++;
}

//--- ADMIN FUNCTION

void view_reviews_admin() {
    int mode;
    cout << "1. All\n2. Unseen\n3. Seen (Last 30 Days)\nSelection: ";
    cin >> mode;

    time_t now = time(0);
    // 30 days in seconds = 30 * 24 * 60 * 60
    long thirtyDaysInSeconds = 2592000; 

    for (int i = 0; i < reviews_count; i++) {
        Review& r = review[i];
        bool show = false;

        if (mode == 1) show = true;
        else if (mode == 2 && !r.Seen) show = true;
        // EASY MATH: Current seconds minus review seconds
        else if (mode == 3 && r.Seen && (now - r.rawTime) <= thirtyDaysInSeconds) {
            show = true;
        }

        if (show) {
            cout << "\n[" << r.DateStr << "] ID: " << r.Review_ID << " Room: " << r.Room_Number;
            cout << "\nReview: " << r.Review_Content << endl;
            r.Seen = true;
        }
    }
}

#endif