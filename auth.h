#include <iostream>
#include <string>
using namespace std;

struct Customer {
    int Customer_ID;
    string name;
    string Email;
    string User_Name;
    string Password;
    string Credit_Card_Number;
    int Room_Number;
    string Start_Date;
    string End_Date;
};

const int Max_Customers = 100;
Customer customer[Max_Customers];
int customers_count = 0;

// customer authentication & account functions

// de function el sign up

void signUp() {
    if (customers_count >= Max_Customers) {
        cout << "Sorry, the system is full and we Cannot add more customers." << endl;
        return;
    }

    Customer newCustomer;

    newCustomer.Customer_ID = customers_count + 1;

    cout << "\n--- Sign Up ---" << endl;

    cout << "Enter your name: ";
    cin >> newCustomer.name;

    cout << "Enter your email: ";
    cin >> newCustomer.Email;

    cout << "Enter your username: ";
    cin >> newCustomer.User_Name;

    // hena hn3ml check nshof el username mawgod wla la 
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].User_Name == newCustomer.User_Name) {
            cout << "This username already exists Please choose another one." << endl;
            return;
        }
    }

    cout << "Enter your password: ";
    cin >> newCustomer.Password;

    cout << "Enter your credit card number: ";
    cin >> newCustomer.Credit_Card_Number;

    // Room info htbd2 fadya (elly hy3ml el Room Functions hyb2a ymlaha)
    newCustomer.Room_Number = -1;
    newCustomer.Start_Date = "";
    newCustomer.End_Date = "";

    customer[customers_count] = newCustomer;
    customers_count++;

    cout << "Account created successfully, Your ID is: " << newCustomer.Customer_ID << endl;
}

// de function el login

int login() {
    string username, password;

    cout << "\n--- Login ---" << endl;

    cout << "Enter your username: ";
    cin >> username;

    cout << "Enter your password: ";
    cin >> password;

    for (int i = 0; i < customers_count; i++) {
        if (customer[i].User_Name == username &&
            customer[i].Password == password) {
            cout << "Welcome back mester: " << customer[i].name << "!" << endl;
            return i; // return el index elly mtsgl 3leh el data bta3t el customer w de btb2a ma3molha save f el file stream
        }
    }

    cout << "Wrong username or password Please try again." << endl;
    return -1; // el -1 m3naha en el login failed y3ne ka2nna m3mlnash login
}

// el function de bn3ml beha view ll account w el informations bta3t el user

void viewAccount(int index) {
    if (index == -1) {
        cout << "You are not logged in." << endl;
        return;
    }

    cout << "\n--- Your Account Info ---" << endl;
    cout << "ID          : " << customer[index].Customer_ID << endl;
    cout << "Name        : " << customer[index].name << endl;
    cout << "Email       : " << customer[index].Email << endl;
    cout << "Username    : " << customer[index].User_Name << endl;
    cout << "Credit Card : " << customer[index].Credit_Card_Number << endl;
    cout << "Room Number : " << customer[index].Room_Number << endl;
    cout << "Start Date  : " << customer[index].Start_Date << endl;
    cout << "End Date    : " << customer[index].End_Date << endl;
}

// el function de bn3ml beha edit ll accounts

void editAccount(int index) {
    if (index == -1) {
        cout << "You are not logged in." << endl;
        return;
    }

    cout << "\n--- Edit Account ---" << endl;

    cout << "Enter new name (current: " << customer[index].name << "): ";
    cin >> customer[index].name;

    cout << "Enter new email (current: " << customer[index].Email << "): ";
    cin >> customer[index].Email;

    cout << "Enter new credit card number: ";
    cin >> customer[index].Credit_Card_Number;

    cout << "Account updated successfully." << endl;
}

// el function de bn3ml beha delete ll accounts

void deleteAccount(int& index) {
    if (index == -1) {
        cout << "You are not logged in." << endl;
        return;
    }

    string confirm;
    cout << "Are you sure you want to delete your account? (yes/no): ";
    cin >> confirm;

    if (confirm != "yes") {
        cout << "Account deletion cancelled." << endl;
        return;
    }

    // hena hn7rk kol index khatwa l wra b7es myb2ash fe gap f el array lama n3ml delete l ay account
    for (int i = index; i < customers_count - 1; i++) {
        customer[i] = customer[i + 1];
    }

    customers_count--;
    index = -1; // hena bn2ll el users wa7d b7es nb2a 3mlna log out lly 3awz
    cout << "Account deleted successfully." << endl;
}

// de 3shan nrg3 ll main menu

int main() {
    int loggedInIndex = -1; // el -1 m3naha en m7dsh 3ml logged in zy ma etfa2na
    int choice;

    cout << "===== Mini Hotel Reservation System =====" << endl;

    while (true) {
        cout << "\n--- Main Menu ---" << endl;
        cout << "1. Sign Up" << endl;
        cout << "2. Login" << endl;
        cout << "3. View Account" << endl;
        cout << "4. Edit Account" << endl;
        cout << "5. Delete Account" << endl;
        cout << "6. Logout" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            signUp();
        }
        else if (choice == 2) {
            loggedInIndex = login();
        }
        else if (choice == 3) {
            viewAccount(loggedInIndex);
        }
        else if (choice == 4) {
            editAccount(loggedInIndex);
        }
        else if (choice == 5) {
            deleteAccount(loggedInIndex);
        }
        else if (choice == 6) {
            if (loggedInIndex == -1) {
                cout << "You are not logged in!" << endl;
            }
            else {
                cout << "Goodbye, " << customer[loggedInIndex].name << "!" << endl;
                loggedInIndex = -1;
            }
        }
        else if (choice == 0) {
            cout << "Exiting... Goodbye!" << endl;
            break;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}
