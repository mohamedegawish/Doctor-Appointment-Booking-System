#include "Patient.h"
#include <iostream>
#include <iomanip>
using namespace std;

Patient::Patient() : patientId(0), name(""), phoneNumber(""), email(""), age(0), address("") {}

Patient::Patient(int id, const string& name, const string& phone, 
                 const string& email, int age, const string& address)
    : patientId(id), name(name), phoneNumber(phone), email(email), age(age), address(address) {}

int Patient::getPatientId() const {
    return patientId;
}

string Patient::getName() const {
    return name;
}

string Patient::getPhoneNumber() const {
    return phoneNumber;
}

string Patient::getEmail() const {
    return email;
}

int Patient::getAge() const {
    return age;
}

string Patient::getAddress() const {
    return address;
}

void Patient::setPatientId(int id) {
    patientId = id;
}

void Patient::setName(const string& name) {
    this->name = name;
}

void Patient::setPhoneNumber(const string& phone) {
    phoneNumber = phone;
}

void Patient::setEmail(const string& email) {
    this->email = email;
}

void Patient::setAge(int age) {
    this->age = age;
}

void Patient::setAddress(const string& address) {
    this->address = address;
}

void Patient::displayInfo() const {
    cout << "\n=== PATIENT INFORMATION ===" << endl;
    cout << "Patient ID: " << patientId << endl;
    cout << "Name: " << name << endl;
    cout << "Phone: " << phoneNumber << endl;
    cout << "Email: " << email << endl;
    cout << "Age: " << age << endl;
    cout << "Address: " << address << endl;
    cout << "=========================" << endl;
}

void Patient::displaySummary() const {
    cout << setw(8) << patientId 
         << setw(20) << name 
         << setw(15) << phoneNumber 
         << setw(25) << email 
         << setw(5) << age << endl;
}

void Patient::inputPatientInfo() {
    cout << "\n=== ADD NEW PATIENT ===" << endl;
    
    cout << "Enter Patient ID: ";
    cin >> patientId;
    cin.ignore();
    
    cout << "Enter Name: ";
    getline(cin, name);
    
    cout << "Enter Phone Number: ";
    getline(cin, phoneNumber);
    
    cout << "Enter Email: ";
    getline(cin, email);
    
    cout << "Enter Age: ";
    cin >> age;
    cin.ignore();
    
    cout << "Enter Address: ";
    getline(cin, address);
    
    cout << "Patient added successfully!" << endl;
}

void Patient::updatePatientInfo() {
    cout << "\n=== UPDATE PATIENT INFORMATION ===" << endl;
    
    cout << "Enter new Name (current: " << name << "): ";
    string newName;
    getline(cin, newName);
    if (!newName.empty()) name = newName;
    
    cout << "Enter new Phone Number (current: " << phoneNumber << "): ";
    string newPhone;
    getline(cin, newPhone);
    if (!newPhone.empty()) phoneNumber = newPhone;
    
    cout << "Enter new Email (current: " << email << "): ";
    string newEmail;
    getline(cin, newEmail);
    if (!newEmail.empty()) email = newEmail;
    
    cout << "Enter new Age (current: " << age << "): ";
    string ageInput;
    getline(cin, ageInput);
    if (!ageInput.empty()) age = stoi(ageInput);
    
    cout << "Enter new Address (current: " << address << "): ";
    string newAddress;
    getline(cin, newAddress);
    if (!newAddress.empty()) address = newAddress;
    
    cout << "Patient information updated successfully!" << endl;
}
