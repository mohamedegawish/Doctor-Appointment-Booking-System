#ifndef PATIENT_H
#define PATIENT_H

#include <string>
#include <iostream>
using namespace std;

class Patient {
private:
    int patientId;
    string name;
    string phoneNumber;
    string email;
    int age;
    string address;

public:
    Patient();
    Patient(int id, const string& name, const string& phone, 
            const string& email, int age, const string& address);
    
    int getPatientId() const;
    string getName() const;
    string getPhoneNumber() const;
    string getEmail() const;
    int getAge() const;
    string getAddress() const;
    
    void setPatientId(int id);
    void setName(const string& name);
    void setPhoneNumber(const string& phone);
    void setEmail(const string& email);
    void setAge(int age);
    void setAddress(const string& address);
    
    void displayInfo() const;
    void displaySummary() const;
    
    void inputPatientInfo();
    void updatePatientInfo();
};

#endif
