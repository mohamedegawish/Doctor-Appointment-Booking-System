#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include <string>
#include <iostream>
#include "Patient.h"
#include "Doctor.h"
using namespace std;

class Appointment {
private:
    int appointmentId;
    int patientId;
    int doctorId;
    string patientName;
    string doctorName;
    string appointmentDate;
    string appointmentTime;
    string status;
    string reason;
    double fee;

public:
    Appointment();
    Appointment(int id, int pId, int dId, const string& pName, const string& dName,
                const string& date, const string& time, const string& reason, double fee);
    
    int getAppointmentId() const;
    int getPatientId() const;
    int getDoctorId() const;
    string getPatientName() const;
    string getDoctorName() const;
    string getAppointmentDate() const;
    string getAppointmentTime() const;
    string getStatus() const;
    string getReason() const;
    double getFee() const;
    
    void setAppointmentId(int id);
    void setPatientId(int id);
    void setDoctorId(int id);
    void setPatientName(const string& name);
    void setDoctorName(const string& name);
    void setAppointmentDate(const string& date);
    void setAppointmentTime(const string& time);
    void setStatus(const string& status);
    void setReason(const string& reason);
    void setFee(double fee);
    
    void displayInfo() const;
    void displaySummary() const;
    
    void inputAppointmentInfo();
    void updateAppointmentInfo();
    
    void cancelAppointment();
    void completeAppointment();
    void rescheduleAppointment(const string& newDate, const string& newTime);
    
    bool isOnDate(const string& date) const;
    bool isWithDoctor(int doctorId) const;
    bool isWithPatient(int patientId) const;
};

#endif
