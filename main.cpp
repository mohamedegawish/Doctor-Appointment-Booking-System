#include <iostream>
#include <cstdlib>
#include "AppointmentSystem.h"
using namespace std;

int main() {
    #ifdef _WIN32
    system("title Doctor Appointment Booking System");
    #endif
    
    system("cls");
    
    cout << string(60, '=') << endl;
    cout << "        WELCOME TO DOCTOR APPOINTMENT BOOKING SYSTEM" << endl;
    cout << string(60, '=') << endl;
    cout << "\nThis system allows you to:" << endl;
    cout << "• Manage patient profiles" << endl;
    cout << "• Manage doctor profiles" << endl;
    cout << "• Book, cancel, and view appointments" << endl;
    cout << "• Generate reports and statistics" << endl;
    cout << "• Save and load data" << endl;
    cout << "\nPress Enter to continue...";
    cin.get();
    
    AppointmentSystem system;
    system.run();
    
    return 0;
}
