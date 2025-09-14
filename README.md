# Doctor Appointment Booking System

A comprehensive console-based Doctor Appointment Booking System built with C++ and Object-Oriented Programming principles.

## Features

### Patient Management
- Add new patient profiles with complete information
- View all patients or search by ID
- Update patient information
- Delete patient records
- Search patients by name

### Doctor Management
- Add new doctor profiles with specialization and schedule
- View all doctors or search by ID
- Update doctor information
- Delete doctor records
- Search doctors by specialization
- View doctor schedules

### Appointment Management
- Book new appointments
- View all appointments or filter by various criteria
- Cancel appointments
- Complete appointments
- Reschedule appointments
- View appointments by patient, doctor, or date

### Reports & Statistics
- System statistics dashboard
- Daily reports
- Appointment status reports
- Doctor schedule views

### Data Management
- Save data to files
- Load data from files
- Persistent data storage

## Technologies Used

- **C++11** - Core programming language
- **Object-Oriented Programming** - Classes, encapsulation, inheritance concepts
- **STL (Standard Template Library)** - Vectors, algorithms, string handling
- **Console I/O** - User-friendly interface
- **File I/O** - Data persistence

## Project Structure

```
Doctor_Appointment_System/
├── main.cpp                 # Entry point
├── Patient.h/.cpp          # Patient class implementation
├── Doctor.h/.cpp           # Doctor class implementation
├── Appointment.h/.cpp      # Appointment class implementation
├── AppointmentSystem.h/.cpp # Main system management class
├── Makefile               # Build configuration
└── README.md              # This file
```

## Compilation

### Using Makefile (Recommended)
```bash
# Build the application
make

# Build and run
make run

# Clean build files
make clean

# Debug build
make debug

# Release build
make release
```

### Manual Compilation
```bash
g++ -std=c++11 -Wall -Wextra -O2 -o appointment_system main.cpp Patient.cpp Doctor.cpp Appointment.cpp AppointmentSystem.cpp
```

## Usage

1. **Compile the program** using one of the methods above
2. **Run the executable**:
   ```bash
   ./appointment_system
   ```
3. **Follow the menu prompts** to navigate through the system
4. **Use the sample data** that's automatically loaded for testing

## Sample Data

The system comes pre-loaded with sample data:
- 2 sample patients (John Doe, Jane Smith)
- 2 sample doctors (Dr. Sarah Johnson - Cardiology, Dr. Michael Brown - Dermatology)
- 2 sample appointments

## Key Classes

### Patient Class
- Manages patient information (ID, name, contact details, age, address)
- Provides input/output methods
- Encapsulates patient data with getters/setters

### Doctor Class
- Manages doctor information (ID, name, specialization, contact details, schedule, fees)
- Handles availability checking
- Provides schedule management

### Appointment Class
- Manages appointment data (ID, patient/doctor references, date/time, status, reason, fee)
- Handles appointment status changes (scheduled, completed, cancelled)
- Provides rescheduling functionality

### AppointmentSystem Class
- Main system controller
- Manages collections of patients, doctors, and appointments
- Provides search and filtering capabilities
- Handles data persistence
- Implements the console interface

## OOP Principles Demonstrated

1. **Encapsulation** - Data members are private, accessed through public methods
2. **Abstraction** - Complex operations are hidden behind simple interfaces
3. **Modularity** - Each class has a specific responsibility
4. **Data Hiding** - Internal implementation details are protected
5. **Code Reusability** - Classes can be easily extended and modified

## Features in Detail

### Menu System
- Hierarchical menu structure
- Clear navigation options
- Input validation
- User-friendly prompts

### Data Validation
- Date format validation (DD/MM/YYYY)
- Time format validation
- ID existence checking
- Input sanitization

### Search Capabilities
- Search patients by name (partial matching)
- Search doctors by specialization
- Filter appointments by various criteria
- Real-time data filtering

### Error Handling
- Graceful error messages
- Input validation
- Safe data operations
- File operation error handling

## Future Enhancements

- Database integration
- GUI interface
- Email notifications
- Advanced scheduling algorithms
- Multi-user support
- Backup and restore functionality

## Requirements

- C++11 compatible compiler (GCC, Clang, MSVC)
- Windows/Linux/macOS operating system
- Minimum 4MB RAM
- Console/terminal access

## License

This project is created for educational purposes and demonstrates C++ OOP concepts in a practical application.
