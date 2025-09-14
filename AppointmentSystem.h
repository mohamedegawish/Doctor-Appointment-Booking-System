#ifndef APPOINTMENT_SYSTEM_H
#define APPOINTMENT_SYSTEM_H

#include <vector>
#include <string>
#include <iostream>
#include "Patient.h"
#include "Doctor.h"
#include "Appointment.h"
using namespace std;

class AppointmentSystem {
private:
    vector<Patient> patients;
    vector<Doctor> doctors;
    vector<Appointment> appointments;
    int nextPatientId;
    int nextDoctorId;
    int nextAppointmentId;

public:
    AppointmentSystem();
    
    void addPatient();
    void displayAllPatients();
    void displayPatientById(int id);
    void updatePatient(int id);
    void deletePatient(int id);
    Patient* findPatientById(int id);
    
    void addDoctor();
    void displayAllDoctors();
    void displayDoctorById(int id);
    void updateDoctor(int id);
    void deleteDoctor(int id);
    Doctor* findDoctorById(int id);
    void displayDoctorsBySpecialization(const string& specialization);
    
    void bookAppointment();
    void displayAllAppointments();
    void displayAppointmentsByPatient(int patientId);
    void displayAppointmentsByDoctor(int doctorId);
    void displayAppointmentsByDate(const string& date);
    void cancelAppointment(int appointmentId);
    void completeAppointment(int appointmentId);
    void rescheduleAppointment(int appointmentId);
    Appointment* findAppointmentById(int appointmentId);
    
    void searchPatientsByName(const string& name);
    void searchDoctorsBySpecialization(const string& specialization);
    void displayAppointmentsByStatus(const string& status);
    
    void displaySystemStatistics();
    void displayDailyReport(const string& date);
    void displayDoctorSchedule(int doctorId);
    
    bool isValidDate(const string& date);
    bool isValidTime(const string& time);
    bool isTimeSlotAvailable(int doctorId, const string& date, const string& time);
    void displayMainMenu();
    void run();
    
    void saveDataToFile(const string& filename);
    void loadDataFromFile(const string& filename);
};

#endif
