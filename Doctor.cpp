#include "Doctor.h"
#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

Doctor::Doctor() : doctorId(0), name(""), specialization(""), phoneNumber(""), 
                   email(""), availableDays(""), availableTime(""), consultationFee(0.0) {}

Doctor::Doctor(int id, const string& name, const string& specialization,
               const string& phone, const string& email,
               const string& days, const string& time, double fee)
    : doctorId(id), name(name), specialization(specialization), phoneNumber(phone),
      email(email), availableDays(days), availableTime(time), consultationFee(fee) {}

int Doctor::getDoctorId() const {
    return doctorId;
}

string Doctor::getName() const {
    return name;
}

string Doctor::getSpecialization() const {
    return specialization;
}

string Doctor::getPhoneNumber() const {
    return phoneNumber;
}

string Doctor::getEmail() const {
    return email;
}

string Doctor::getAvailableDays() const {
    return availableDays;
}

string Doctor::getAvailableTime() const {
    return availableTime;
}

double Doctor::getConsultationFee() const {
    return consultationFee;
}

void Doctor::setDoctorId(int id) {
    doctorId = id;
}

void Doctor::setName(const string& name) {
    this->name = name;
}

void Doctor::setSpecialization(const string& specialization) {
    this->specialization = specialization;
}

void Doctor::setPhoneNumber(const string& phone) {
    phoneNumber = phone;
}

void Doctor::setEmail(const string& email) {
    this->email = email;
}

void Doctor::setAvailableDays(const string& days) {
    availableDays = days;
}

void Doctor::setAvailableTime(const string& time) {
    availableTime = time;
}

void Doctor::setConsultationFee(double fee) {
    consultationFee = fee;
}

void Doctor::displayInfo() const {
    cout << "\n=== DOCTOR INFORMATION ===" << endl;
    cout << "Doctor ID: " << doctorId << endl;
    cout << "Name: " << name << endl;
    cout << "Specialization: " << specialization << endl;
    cout << "Phone: " << phoneNumber << endl;
    cout << "Email: " << email << endl;
    cout << "Available Days: " << availableDays << endl;
    cout << "Available Time: " << availableTime << endl;
    cout << "Consultation Fee: $" << fixed << setprecision(2) << consultationFee << endl;
    cout << "=========================" << endl;
}

void Doctor::displaySummary() const {
    cout << setw(8) << doctorId 
         << setw(20) << name 
         << setw(20) << specialization 
         << setw(15) << phoneNumber 
         << setw(10) << fixed << setprecision(2) << consultationFee << endl;
}

void Doctor::inputDoctorInfo() {
    cout << "\n=== ADD NEW DOCTOR ===" << endl;
    
    cout << "Enter Doctor ID: ";
    cin >> doctorId;
    cin.ignore();
    
    cout << "Enter Name: ";
    getline(cin, name);
    
    cout << "Enter Specialization: ";
    getline(cin, specialization);
    
    cout << "Enter Phone Number: ";
    getline(cin, phoneNumber);
    
    cout << "Enter Email: ";
    getline(cin, email);
    
    cout << "Enter Available Days (e.g., Mon,Wed,Fri): ";
    getline(cin, availableDays);
    
    cout << "Enter Available Time (e.g., 9:00 AM - 5:00 PM): ";
    getline(cin, availableTime);
    
    cout << "Enter Consultation Fee: $";
    cin >> consultationFee;
    cin.ignore();
    
    cout << "Doctor added successfully!" << endl;
}

void Doctor::updateDoctorInfo() {
    cout << "\n=== UPDATE DOCTOR INFORMATION ===" << endl;
    
    cout << "Enter new Name (current: " << name << "): ";
    string newName;
    getline(cin, newName);
    if (!newName.empty()) name = newName;
    
    cout << "Enter new Specialization (current: " << specialization << "): ";
    string newSpecialization;
    getline(cin, newSpecialization);
    if (!newSpecialization.empty()) specialization = newSpecialization;
    
    cout << "Enter new Phone Number (current: " << phoneNumber << "): ";
    string newPhone;
    getline(cin, newPhone);
    if (!newPhone.empty()) phoneNumber = newPhone;
    
    cout << "Enter new Email (current: " << email << "): ";
    string newEmail;
    getline(cin, newEmail);
    if (!newEmail.empty()) email = newEmail;
    
    cout << "Enter new Available Days (current: " << availableDays << "): ";
    string newDays;
    getline(cin, newDays);
    if (!newDays.empty()) availableDays = newDays;
    
    cout << "Enter new Available Time (current: " << availableTime << "): ";
    string newTime;
    getline(cin, newTime);
    if (!newTime.empty()) availableTime = newTime;
    
    cout << "Enter new Consultation Fee (current: $" << fixed << setprecision(2) << consultationFee << "): $";
    string feeInput;
    getline(cin, feeInput);
    if (!feeInput.empty()) consultationFee = stod(feeInput);
    
    cout << "Doctor information updated successfully!" << endl;
}

bool Doctor::isAvailableOnDay(const string& day) const {
    string days = availableDays;
    transform(days.begin(), days.end(), days.begin(), ::tolower);
    string searchDay = day;
    transform(searchDay.begin(), searchDay.end(), searchDay.begin(), ::tolower);
    
    return days.find(searchDay) != string::npos;
}

void Doctor::displaySchedule() const {
    cout << "\n=== DOCTOR SCHEDULE ===" << endl;
    cout << "Doctor: " << name << " (" << specialization << ")" << endl;
    cout << "Available Days: " << availableDays << endl;
    cout << "Available Time: " << availableTime << endl;
    cout << "Consultation Fee: $" << fixed << setprecision(2) << consultationFee << endl;
    cout << "=====================" << endl;
}
