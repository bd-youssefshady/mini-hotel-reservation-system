#ifndef REVIEW_H
#define REVIEW_H
#define _CRT_SECURE_NO_WARNINGS // Required for Visual Studio time functions

#include <string>
#include <ctime>
#include "structures.h"
#include<iostream>

using namespace std;


// --- CUSTOMER FUNCTION
// returns 0 = success, 1 = full
inline int addReview(int roomNumber, string content) {
    if (reviews_count >= Max_Reviews) return 1;

    Review& r = review[reviews_count];
    r.Review_ID = reviews_count + 1;
    r.Seen = false;

    // GET DATE USING CTIME
    r.rawTime = time(0);
    struct tm* timeinfo = localtime(&r.rawTime);
    char buffer[80];
    strftime(buffer, 80, "%Y-%m-%d", timeinfo);
    r.DateStr = string(buffer);

    r.Room_Number = roomNumber;
    r.Review_Content = content;

    reviews_count++;
    return 0;
}


// --- ADMIN FUNCTION
// fills result[] with indices of matching reviews, returns count
// mode: 1 = All, 2 = Unseen, 3 = Seen (Last 30 Days)
inline int getReviews(int mode, int result[]) {
    time_t now = time(0);
    long thirtyDaysInSeconds = 2592000;
    int count = 0;

    for (int i = 0; i < reviews_count; i++) {
        Review& r = review[i];
        bool show = false;

        if (mode == 1) show = true;
        else if (mode == 2 && !r.Seen) show = true;
        else if (mode == 3 && r.Seen && (now - r.rawTime) <= thirtyDaysInSeconds)
            show = true;

        if (show) {
            result[count++] = i;
            r.Seen = true;
        }
    }
    return count;
}

#endif