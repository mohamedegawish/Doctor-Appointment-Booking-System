#include "Appointment.h"
#include <iostream>
#include <iomanip>
using namespace std;

Appointment::Appointment() : appointmentId(0), patientId(0), doctorId(0), 
                            patientName(""), doctorName(""), appointmentDate(""), 
                            appointmentTime(""), status("Scheduled"), reason(""), fee(0.0) {}

Appointment::Appointment(int id, int pId, int dId, const string& pName, const string& dName,
                         const string& date, const string& time, const string& reason, double fee)
    : appointmentId(id), patientId(pId), doctorId(dId), patientName(pName), doctorName(dName),
      appointmentDate(date), appointmentTime(time), status("Scheduled"), reason(reason), fee(fee) {}

int Appointment::getAppointmentId() const {
    return appointmentId;
}

int Appointment::getPatientId() const {
    return patientId;
}

int Appointment::getDoctorId() const {
    return doctorId;
}

string Appointment::getPatientName() const {
    return patientName;
}

string Appointment::getDoctorName() const {
    return doctorName;
}

string Appointment::getAppointmentDate() const {
    return appointmentDate;
}

string Appointment::getAppointmentTime() const {
    return appointmentTime;
}

string Appointment::getStatus() const {
    return status;
}

string Appointment::getReason() const {
    return reason;
}

double Appointment::getFee() const {
    return fee;
}

void Appointment::setAppointmentId(int id) {
    appointmentId = id;
}

void Appointment::setPatientId(int id) {
    patientId = id;
}

void Appointment::setDoctorId(int id) {
    doctorId = id;
}

void Appointment::setPatientName(const string& name) {
    patientName = name;
}

void Appointment::setDoctorName(const string& name) {
    doctorName = name;
}

void Appointment::setAppointmentDate(const string& date) {
    appointmentDate = date;
}

void Appointment::setAppointmentTime(const string& time) {
    appointmentTime = time;
}

void Appointment::setStatus(const string& status) {
    this->status = status;
}

void Appointment::setReason(const string& reason) {
    this->reason = reason;
}

void Appointment::setFee(double fee) {
    this->fee = fee;
}

void Appointment::displayInfo() const {
    cout << "\n=== APPOINTMENT INFORMATION ===" << endl;
    cout << "Appointment ID: " << appointmentId << endl;
    cout << "Patient: " << patientName << " (ID: " << patientId << ")" << endl;
    cout << "Doctor: " << doctorName << " (ID: " << doctorId << ")" << endl;
    cout << "Date: " << appointmentDate << endl;
    cout << "Time: " << appointmentTime << endl;
    cout << "Status: " << status << endl;
    cout << "Reason: " << reason << endl;
    cout << "Fee: $" << fixed << setprecision(2) << fee << endl;
    cout << "=============================" << endl;
}

void Appointment::displaySummary() const {
    cout << setw(8) << appointmentId 
         << setw(20) << patientName 
         << setw(20) << doctorName 
         << setw(12) << appointmentDate 
         << setw(12) << appointmentTime 
         << setw(12) << status 
         << setw(10) << fixed << setprecision(2) << fee << endl;
}

void Appointment::inputAppointmentInfo() {
    cout << "\n=== BOOK NEW APPOINTMENT ===" << endl;
    
    cout << "Enter Appointment ID: ";
    cin >> appointmentId;
    cin.ignore();
    
    cout << "Enter Patient ID: ";
    cin >> patientId;
    cin.ignore();
    
    cout << "Enter Doctor ID: ";
    cin >> doctorId;
    cin.ignore();
    
    cout << "Enter Patient Name: ";
    getline(cin, patientName);
    
    cout << "Enter Doctor Name: ";
    getline(cin, doctorName);
    
    cout << "Enter Appointment Date (DD/MM/YYYY): ";
    getline(cin, appointmentDate);
    
    cout << "Enter Appointment Time (HH:MM AM/PM): ";
    getline(cin, appointmentTime);
    
    cout << "Enter Reason for Visit: ";
    getline(cin, reason);
    
    cout << "Enter Consultation Fee: $";
    cin >> fee;
    cin.ignore();
    
    status = "Scheduled";
    cout << "Appointment booked successfully!" << endl;
}

void Appointment::updateAppointmentInfo() {
    cout << "\n=== UPDATE APPOINTMENT INFORMATION ===" << endl;
    
    cout << "Enter new Date (current: " << appointmentDate << "): ";
    string newDate;
    getline(cin, newDate);
    if (!newDate.empty()) appointmentDate = newDate;
    
    cout << "Enter new Time (current: " << appointmentTime << "): ";
    string newTime;
    getline(cin, newTime);
    if (!newTime.empty()) appointmentTime = newTime;
    
    cout << "Enter new Reason (current: " << reason << "): ";
    string newReason;
    getline(cin, newReason);
    if (!newReason.empty()) reason = newReason;
    
    cout << "Enter new Fee (current: $" << fixed << setprecision(2) << fee << "): $";
    string feeInput;
    getline(cin, feeInput);
    if (!feeInput.empty()) fee = stod(feeInput);
    
    cout << "Appointment information updated successfully!" << endl;
}

void Appointment::cancelAppointment() {
    status = "Cancelled";
    cout << "Appointment #" << appointmentId << " has been cancelled." << endl;
}

void Appointment::completeAppointment() {
    status = "Completed";
    cout << "Appointment #" << appointmentId << " has been marked as completed." << endl;
}

void Appointment::rescheduleAppointment(const string& newDate, const string& newTime) {
    appointmentDate = newDate;
    appointmentTime = newTime;
    cout << "Appointment #" << appointmentId << " has been rescheduled to " 
         << newDate << " at " << newTime << endl;
}

bool Appointment::isOnDate(const string& date) const {
    return appointmentDate == date;
}

bool Appointment::isWithDoctor(int doctorId) const {
    return this->doctorId == doctorId;
}

bool Appointment::isWithPatient(int patientId) const {
    return this->patientId == patientId;
}
