#include "AppointmentSystem.h"
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <fstream>
#include <sstream>
using namespace std;

AppointmentSystem::AppointmentSystem() : nextPatientId(1), nextDoctorId(1), nextAppointmentId(1) {
    patients.push_back(Patient(1, "John Doe", "123-456-7890", "john@email.com", 35, "123 Main St"));
    patients.push_back(Patient(2, "Jane Smith", "987-654-3210", "jane@email.com", 28, "456 Oak Ave"));
    nextPatientId = 3;
    
    doctors.push_back(Doctor(1, "Dr. Sarah Johnson", "Cardiology", "555-0101", "sarah@clinic.com", 
                            "Mon,Wed,Fri", "9:00 AM - 5:00 PM", 150.0));
    doctors.push_back(Doctor(2, "Dr. Michael Brown", "Dermatology", "555-0102", "michael@clinic.com", 
                            "Tue,Thu,Sat", "10:00 AM - 6:00 PM", 120.0));
    nextDoctorId = 3;
    
    appointments.push_back(Appointment(1, 1, 1, "John Doe", "Dr. Sarah Johnson", 
                                     "15/09/2024", "10:00 AM", "Heart checkup", 150.0));
    appointments.push_back(Appointment(2, 2, 2, "Jane Smith", "Dr. Michael Brown", 
                                     "16/09/2024", "2:00 PM", "Skin consultation", 120.0));
    nextAppointmentId = 3;
}


void AppointmentSystem::addPatient() {
    Patient newPatient;
    newPatient.setPatientId(nextPatientId++);
    newPatient.inputPatientInfo();
    patients.push_back(newPatient);
}

void AppointmentSystem::displayAllPatients() {
    if (patients.empty()) {
        cout << "\nNo patients found." << endl;
        return;
    }
    
    cout << "\n=== ALL PATIENTS ===" << endl;
    cout << setw(8) << "ID" << setw(20) << "Name" 
         << setw(15) << "Phone" << setw(25) << "Email" 
         << setw(5) << "Age" << endl;
    cout << string(75, '-') << endl;
    
    for (const auto& patient : patients) {
        patient.displaySummary();
    }
}

void AppointmentSystem::displayPatientById(int id) {
    Patient* patient = findPatientById(id);
    if (patient) {
        patient->displayInfo();
    } else {
        cout << "\nPatient with ID " << id << " not found." << endl;
    }
}

void AppointmentSystem::updatePatient(int id) {
    Patient* patient = findPatientById(id);
    if (patient) {
        patient->updatePatientInfo();
    } else {
        cout << "\nPatient with ID " << id << " not found." << endl;
    }
}

void AppointmentSystem::deletePatient(int id) {
    auto it = find_if(patients.begin(), patients.end(),
                     [id](const Patient& p) { return p.getPatientId() == id; });
    
    if (it != patients.end()) {
        patients.erase(it);
        cout << "\nPatient with ID " << id << " deleted successfully." << endl;
    } else {
        cout << "\nPatient with ID " << id << " not found." << endl;
    }
}

Patient* AppointmentSystem::findPatientById(int id) {
    for (auto& patient : patients) {
        if (patient.getPatientId() == id) {
            return &patient;
        }
    }
    return nullptr;
}

void AppointmentSystem::addDoctor() {
    Doctor newDoctor;
    newDoctor.setDoctorId(nextDoctorId++);
    newDoctor.inputDoctorInfo();
    doctors.push_back(newDoctor);
}

void AppointmentSystem::displayAllDoctors() {
    if (doctors.empty()) {
        cout << "\nNo doctors found." << endl;
        return;
    }
    
    cout << "\n=== ALL DOCTORS ===" << endl;
    cout << setw(8) << "ID" << setw(20) << "Name" 
         << setw(20) << "Specialization" << setw(15) << "Phone" 
         << setw(10) << "Fee" << endl;
    cout << string(75, '-') << endl;
    
    for (const auto& doctor : doctors) {
        doctor.displaySummary();
    }
}

void AppointmentSystem::displayDoctorById(int id) {
    Doctor* doctor = findDoctorById(id);
    if (doctor) {
        doctor->displayInfo();
    } else {
        cout << "\nDoctor with ID " << id << " not found." << endl;
    }
}

void AppointmentSystem::updateDoctor(int id) {
    Doctor* doctor = findDoctorById(id);
    if (doctor) {
        doctor->updateDoctorInfo();
    } else {
        cout << "\nDoctor with ID " << id << " not found." << endl;
    }
}

void AppointmentSystem::deleteDoctor(int id) {
    auto it = find_if(doctors.begin(), doctors.end(),
                     [id](const Doctor& d) { return d.getDoctorId() == id; });
    
    if (it != doctors.end()) {
        doctors.erase(it);
        cout << "\nDoctor with ID " << id << " deleted successfully." << endl;
    } else {
        cout << "\nDoctor with ID " << id << " not found." << endl;
    }
}

Doctor* AppointmentSystem::findDoctorById(int id) {
    for (auto& doctor : doctors) {
        if (doctor.getDoctorId() == id) {
            return &doctor;
        }
    }
    return nullptr;
}

void AppointmentSystem::displayDoctorsBySpecialization(const string& specialization) {
    cout << "\n=== DOCTORS - " << specialization << " ===" << endl;
    bool found = false;
    
    for (const auto& doctor : doctors) {
        if (doctor.getSpecialization() == specialization) {
            doctor.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No doctors found with specialization: " << specialization << endl;
    }
}

void AppointmentSystem::bookAppointment() {
    if (patients.empty() || doctors.empty()) {
        cout << "\nCannot book appointment. Please add patients and doctors first." << endl;
        return;
    }
    
    Appointment newAppointment;
    newAppointment.setAppointmentId(nextAppointmentId++);
    newAppointment.inputAppointmentInfo();
    
    if (findPatientById(newAppointment.getPatientId()) && 
        findDoctorById(newAppointment.getDoctorId())) {
        appointments.push_back(newAppointment);
    } else {
        cout << "\nInvalid Patient ID or Doctor ID. Appointment not booked." << endl;
        nextAppointmentId--;
    }
}

void AppointmentSystem::displayAllAppointments() {
    if (appointments.empty()) {
        cout << "\nNo appointments found." << endl;
        return;
    }
    
    cout << "\n=== ALL APPOINTMENTS ===" << endl;
    cout << setw(8) << "ID" << setw(20) << "Patient" 
         << setw(20) << "Doctor" << setw(12) << "Date" 
         << setw(12) << "Time" << setw(12) << "Status" 
         << setw(10) << "Fee" << endl;
    cout << string(95, '-') << endl;
    
    for (const auto& appointment : appointments) {
        appointment.displaySummary();
    }
}

void AppointmentSystem::displayAppointmentsByPatient(int patientId) {
    cout << "\n=== APPOINTMENTS FOR PATIENT ID: " << patientId << " ===" << endl;
    bool found = false;
    
    for (const auto& appointment : appointments) {
        if (appointment.getPatientId() == patientId) {
            appointment.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No appointments found for patient ID: " << patientId << endl;
    }
}

void AppointmentSystem::displayAppointmentsByDoctor(int doctorId) {
    cout << "\n=== APPOINTMENTS FOR DOCTOR ID: " << doctorId << " ===" << endl;
    bool found = false;
    
    for (const auto& appointment : appointments) {
        if (appointment.getDoctorId() == doctorId) {
            appointment.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No appointments found for doctor ID: " << doctorId << endl;
    }
}

void AppointmentSystem::displayAppointmentsByDate(const string& date) {
    cout << "\n=== APPOINTMENTS ON " << date << " ===" << endl;
    bool found = false;
    
    for (const auto& appointment : appointments) {
        if (appointment.getAppointmentDate() == date) {
            appointment.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No appointments found for date: " << date << endl;
    }
}

void AppointmentSystem::cancelAppointment(int appointmentId) {
    Appointment* appointment = findAppointmentById(appointmentId);
    if (appointment) {
        appointment->cancelAppointment();
    } else {
        cout << "\nAppointment with ID " << appointmentId << " not found." << endl;
    }
}

void AppointmentSystem::completeAppointment(int appointmentId) {
    Appointment* appointment = findAppointmentById(appointmentId);
    if (appointment) {
        appointment->completeAppointment();
    } else {
        cout << "\nAppointment with ID " << appointmentId << " not found." << endl;
    }
}

void AppointmentSystem::rescheduleAppointment(int appointmentId) {
    Appointment* appointment = findAppointmentById(appointmentId);
    if (appointment) {
        string newDate, newTime;
        cout << "\nEnter new date (DD/MM/YYYY): ";
        getline(cin, newDate);
        cout << "Enter new time (HH:MM AM/PM): ";
        getline(cin, newTime);
        appointment->rescheduleAppointment(newDate, newTime);
    } else {
        cout << "\nAppointment with ID " << appointmentId << " not found." << endl;
    }
}

Appointment* AppointmentSystem::findAppointmentById(int appointmentId) {
    for (auto& appointment : appointments) {
        if (appointment.getAppointmentId() == appointmentId) {
            return &appointment;
        }
    }
    return nullptr;
}

void AppointmentSystem::searchPatientsByName(const string& name) {
    cout << "\n=== SEARCH RESULTS FOR: " << name << " ===" << endl;
    bool found = false;
    
    for (const auto& patient : patients) {
        if (patient.getName().find(name) != string::npos) {
            patient.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No patients found with name containing: " << name << endl;
    }
}

void AppointmentSystem::searchDoctorsBySpecialization(const string& specialization) {
    displayDoctorsBySpecialization(specialization);
}

void AppointmentSystem::displayAppointmentsByStatus(const string& status) {
    cout << "\n=== APPOINTMENTS WITH STATUS: " << status << " ===" << endl;
    bool found = false;
    
    for (const auto& appointment : appointments) {
        if (appointment.getStatus() == status) {
            appointment.displayInfo();
            found = true;
        }
    }
    
    if (!found) {
        cout << "No appointments found with status: " << status << endl;
    }
}

void AppointmentSystem::displaySystemStatistics() {
    cout << "\n=== SYSTEM STATISTICS ===" << endl;
    cout << "Total Patients: " << patients.size() << endl;
    cout << "Total Doctors: " << doctors.size() << endl;
    cout << "Total Appointments: " << appointments.size() << endl;
    
    int scheduled = 0, completed = 0, cancelled = 0;
    for (const auto& appointment : appointments) {
        if (appointment.getStatus() == "Scheduled") scheduled++;
        else if (appointment.getStatus() == "Completed") completed++;
        else if (appointment.getStatus() == "Cancelled") cancelled++;
    }
    
    cout << "Scheduled Appointments: " << scheduled << endl;
    cout << "Completed Appointments: " << completed << endl;
    cout << "Cancelled Appointments: " << cancelled << endl;
    cout << "=========================" << endl;
}

void AppointmentSystem::displayDailyReport(const string& date) {
    cout << "\n=== DAILY REPORT FOR " << date << " ===" << endl;
    displayAppointmentsByDate(date);
}

void AppointmentSystem::displayDoctorSchedule(int doctorId) {
    Doctor* doctor = findDoctorById(doctorId);
    if (doctor) {
        doctor->displaySchedule();
        displayAppointmentsByDoctor(doctorId);
    } else {
        cout << "\nDoctor with ID " << doctorId << " not found." << endl;
    }
}

bool AppointmentSystem::isValidDate(const string& date) {
    if (date.length() != 10) return false;
    if (date[2] != '/' || date[5] != '/') return false;
    
    try {
        int day = stoi(date.substr(0, 2));
        int month = stoi(date.substr(3, 2));
        int year = stoi(date.substr(6, 4));
        
        return (day >= 1 && day <= 31 && month >= 1 && month <= 12 && year >= 2024);
    } catch (...) {
        return false;
    }
}

bool AppointmentSystem::isValidTime(const string& time) {
    return time.length() >= 7 && (time.find("AM") != string::npos || time.find("PM") != string::npos);
}

bool AppointmentSystem::isTimeSlotAvailable(int doctorId, const string& date, const string& time) {
    for (const auto& appointment : appointments) {
        if (appointment.getDoctorId() == doctorId && 
            appointment.getAppointmentDate() == date && 
            appointment.getAppointmentTime() == time &&
            appointment.getStatus() != "Cancelled") {
            return false;
        }
    }
    return true;
}

void AppointmentSystem::displayMainMenu() {
    cout << "\n" << string(50, '=') << endl;
    cout << "    DOCTOR APPOINTMENT BOOKING SYSTEM" << endl;
    cout << string(50, '=') << endl;
    cout << "1.  Patient Management" << endl;
    cout << "2.  Doctor Management" << endl;
    cout << "3.  Appointment Management" << endl;
    cout << "4.  Search & Reports" << endl;
    cout << "5.  System Statistics" << endl;
    cout << "6.  Save Data" << endl;
    cout << "7.  Load Data" << endl;
    cout << "0.  Exit" << endl;
    cout << string(50, '=') << endl;
    cout << "Enter your choice: ";
}

void AppointmentSystem::run() {
    int choice;
    bool running = true;
    
    while (running) {
        displayMainMenu();
        cin >> choice;
        cin.ignore();
        
        switch (choice) {
            case 1: {
                int patientChoice;
                do {
                    cout << "\n=== PATIENT MANAGEMENT ===" << endl;
                    cout << "1. Add Patient" << endl;
                    cout << "2. View All Patients" << endl;
                    cout << "3. View Patient by ID" << endl;
                    cout << "4. Update Patient" << endl;
                    cout << "5. Delete Patient" << endl;
                    cout << "0. Back to Main Menu" << endl;
                    cout << "Enter choice: ";
                    cin >> patientChoice;
                    cin.ignore();
                    
                    switch (patientChoice) {
                        case 1: addPatient(); break;
                        case 2: displayAllPatients(); break;
                        case 3: {
                            int id;
                            cout << "Enter Patient ID: ";
                            cin >> id;
                            displayPatientById(id);
                            break;
                        }
                        case 4: {
                            int id;
                            cout << "Enter Patient ID: ";
                            cin >> id;
                            updatePatient(id);
                            break;
                        }
                        case 5: {
                            int id;
                            cout << "Enter Patient ID: ";
                            cin >> id;
                            deletePatient(id);
                            break;
                        }
                    }
                } while (patientChoice != 0);
                break;
            }
            case 2: {
                int doctorChoice;
                do {
                    cout << "\n=== DOCTOR MANAGEMENT ===" << endl;
                    cout << "1. Add Doctor" << endl;
                    cout << "2. View All Doctors" << endl;
                    cout << "3. View Doctor by ID" << endl;
                    cout << "4. Update Doctor" << endl;
                    cout << "5. Delete Doctor" << endl;
                    cout << "6. View by Specialization" << endl;
                    cout << "0. Back to Main Menu" << endl;
                    cout << "Enter choice: ";
                    cin >> doctorChoice;
                    cin.ignore();
                    
                    switch (doctorChoice) {
                        case 1: addDoctor(); break;
                        case 2: displayAllDoctors(); break;
                        case 3: {
                            int id;
                            cout << "Enter Doctor ID: ";
                            cin >> id;
                            displayDoctorById(id);
                            break;
                        }
                        case 4: {
                            int id;
                            cout << "Enter Doctor ID: ";
                            cin >> id;
                            updateDoctor(id);
                            break;
                        }
                        case 5: {
                            int id;
                            cout << "Enter Doctor ID: ";
                            cin >> id;
                            deleteDoctor(id);
                            break;
                        }
                        case 6: {
                            string spec;
                            cout << "Enter Specialization: ";
                            getline(cin, spec);
                            displayDoctorsBySpecialization(spec);
                            break;
                        }
                    }
                } while (doctorChoice != 0);
                break;
            }
            case 3: {
                int appointmentChoice;
                do {
                    cout << "\n=== APPOINTMENT MANAGEMENT ===" << endl;
                    cout << "1. Book Appointment" << endl;
                    cout << "2. View All Appointments" << endl;
                    cout << "3. View by Patient ID" << endl;
                    cout << "4. View by Doctor ID" << endl;
                    cout << "5. View by Date" << endl;
                    cout << "6. Cancel Appointment" << endl;
                    cout << "7. Complete Appointment" << endl;
                    cout << "8. Reschedule Appointment" << endl;
                    cout << "0. Back to Main Menu" << endl;
                    cout << "Enter choice: ";
                    cin >> appointmentChoice;
                    cin.ignore();
                    
                    switch (appointmentChoice) {
                        case 1: bookAppointment(); break;
                        case 2: displayAllAppointments(); break;
                        case 3: {
                            int id;
                            cout << "Enter Patient ID: ";
                            cin >> id;
                            displayAppointmentsByPatient(id);
                            break;
                        }
                        case 4: {
                            int id;
                            cout << "Enter Doctor ID: ";
                            cin >> id;
                            displayAppointmentsByDoctor(id);
                            break;
                        }
                        case 5: {
                            string date;
                            cout << "Enter Date (DD/MM/YYYY): ";
                            getline(cin, date);
                            displayAppointmentsByDate(date);
                            break;
                        }
                        case 6: {
                            int id;
                            cout << "Enter Appointment ID: ";
                            cin >> id;
                            cancelAppointment(id);
                            break;
                        }
                        case 7: {
                            int id;
                            cout << "Enter Appointment ID: ";
                            cin >> id;
                            completeAppointment(id);
                            break;
                        }
                        case 8: {
                            int id;
                            cout << "Enter Appointment ID: ";
                            cin >> id;
                            rescheduleAppointment(id);
                            break;
                        }
                    }
                } while (appointmentChoice != 0);
                break;
            }
            case 4: {
                int searchChoice;
                do {
                    cout << "\n=== SEARCH & REPORTS ===" << endl;
                    cout << "1. Search Patients by Name" << endl;
                    cout << "2. Search Doctors by Specialization" << endl;
                    cout << "3. View Appointments by Status" << endl;
                    cout << "4. Daily Report" << endl;
                    cout << "5. Doctor Schedule" << endl;
                    cout << "0. Back to Main Menu" << endl;
                    cout << "Enter choice: ";
                    cin >> searchChoice;
                    cin.ignore();
                    
                    switch (searchChoice) {
                        case 1: {
                            string name;
                            cout << "Enter patient name to search: ";
                            getline(cin, name);
                            searchPatientsByName(name);
                            break;
                        }
                        case 2: {
                            string spec;
                            cout << "Enter specialization to search: ";
                            getline(cin, spec);
                            searchDoctorsBySpecialization(spec);
                            break;
                        }
                        case 3: {
                            string status;
                            cout << "Enter status (Scheduled/Completed/Cancelled): ";
                            getline(cin, status);
                            displayAppointmentsByStatus(status);
                            break;
                        }
                        case 4: {
                            string date;
                            cout << "Enter date for daily report (DD/MM/YYYY): ";
                            getline(cin, date);
                            displayDailyReport(date);
                            break;
                        }
                        case 5: {
                            int id;
                            cout << "Enter Doctor ID: ";
                            cin >> id;
                            displayDoctorSchedule(id);
                            break;
                        }
                    }
                } while (searchChoice != 0);
                break;
            }
            case 5:
                displaySystemStatistics();
                break;
            case 6: {
                string filename;
                cout << "Enter filename to save data: ";
                getline(cin, filename);
                saveDataToFile(filename);
                break;
            }
            case 7: {
                string filename;
                cout << "Enter filename to load data: ";
                getline(cin, filename);
                loadDataFromFile(filename);
                break;
            }
            case 0:
                cout << "\nThank you for using the Doctor Appointment Booking System!" << endl;
                running = false;
                break;
            default:
                cout << "\nInvalid choice. Please try again." << endl;
        }
    }
}

void AppointmentSystem::saveDataToFile(const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Error: Could not create file " << filename << endl;
        return;
    }
    
    file << "PATIENTS\n";
    for (const auto& patient : patients) {
        file << patient.getPatientId() << "|" << patient.getName() << "|" 
             << patient.getPhoneNumber() << "|" << patient.getEmail() << "|" 
             << patient.getAge() << "|" << patient.getAddress() << "\n";
    }
    
    file << "DOCTORS\n";
    for (const auto& doctor : doctors) {
        file << doctor.getDoctorId() << "|" << doctor.getName() << "|" 
             << doctor.getSpecialization() << "|" << doctor.getPhoneNumber() << "|" 
             << doctor.getEmail() << "|" << doctor.getAvailableDays() << "|" 
             << doctor.getAvailableTime() << "|" << doctor.getConsultationFee() << "\n";
    }
    
    file << "APPOINTMENTS\n";
    for (const auto& appointment : appointments) {
        file << appointment.getAppointmentId() << "|" << appointment.getPatientId() << "|" 
             << appointment.getDoctorId() << "|" << appointment.getPatientName() << "|" 
             << appointment.getDoctorName() << "|" << appointment.getAppointmentDate() << "|" 
             << appointment.getAppointmentTime() << "|" << appointment.getStatus() << "|" 
             << appointment.getReason() << "|" << appointment.getFee() << "\n";
    }
    
    file.close();
    cout << "Data saved successfully to " << filename << endl;
}

void AppointmentSystem::loadDataFromFile(const string& filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error: Could not open file " << filename << endl;
        return;
    }
    
    patients.clear();
    doctors.clear();
    appointments.clear();
    
    string line;
    string section = "";
    
    while (getline(file, line)) {
        if (line == "PATIENTS") {
            section = "PATIENTS";
            continue;
        } else if (line == "DOCTORS") {
            section = "DOCTORS";
            continue;
        } else if (line == "APPOINTMENTS") {
            section = "APPOINTMENTS";
            continue;
        }
        
        if (section == "PATIENTS" && !line.empty()) {
            stringstream ss(line);
            string token;
            vector<string> tokens;
            
            while (getline(ss, token, '|')) {
                tokens.push_back(token);
            }
            
            if (tokens.size() == 6) {
                Patient patient(stoi(tokens[0]), tokens[1], tokens[2], 
                               tokens[3], stoi(tokens[4]), tokens[5]);
                patients.push_back(patient);
            }
        } else if (section == "DOCTORS" && !line.empty()) {
            stringstream ss(line);
            string token;
            vector<string> tokens;
            
            while (getline(ss, token, '|')) {
                tokens.push_back(token);
            }
            
            if (tokens.size() == 8) {
                Doctor doctor(stoi(tokens[0]), tokens[1], tokens[2], 
                             tokens[3], tokens[4], tokens[5], tokens[6], stod(tokens[7]));
                doctors.push_back(doctor);
            }
        } else if (section == "APPOINTMENTS" && !line.empty()) {
            stringstream ss(line);
            string token;
            vector<string> tokens;
            
            while (getline(ss, token, '|')) {
                tokens.push_back(token);
            }
            
            if (tokens.size() == 10) {
                Appointment appointment(stoi(tokens[0]), stoi(tokens[1]), 
                                      stoi(tokens[2]), tokens[3], tokens[4], 
                                      tokens[5], tokens[6], tokens[8], stod(tokens[9]));
                appointment.setStatus(tokens[7]);
                appointments.push_back(appointment);
            }
        }
    }
    
    file.close();
    cout << "Data loaded successfully from " << filename << endl;
}
