#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>
#include <iostream>
#include <vector>
using namespace std;

class Doctor {
private:
    int doctorId;
    string name;
    string specialization;
    string phoneNumber;
    string email;
    string availableDays;
    string availableTime;
    double consultationFee;

public:
    Doctor();
    Doctor(int id, const string& name, const string& specialization,
           const string& phone, const string& email,
           const string& days, const string& time, double fee);
    
    int getDoctorId() const;
    string getName() const;
    string getSpecialization() const;
    string getPhoneNumber() const;
    string getEmail() const;
    string getAvailableDays() const;
    string getAvailableTime() const;
    double getConsultationFee() const;
    
    void setDoctorId(int id);
    void setName(const string& name);
    void setSpecialization(const string& specialization);
    void setPhoneNumber(const string& phone);
    void setEmail(const string& email);
    void setAvailableDays(const string& days);
    void setAvailableTime(const string& time);
    void setConsultationFee(double fee);
    
    void displayInfo() const;
    void displaySummary() const;
    
    void inputDoctorInfo();
    void updateDoctorInfo();
    
    bool isAvailableOnDay(const string& day) const;
    void displaySchedule() const;
};

#endif
