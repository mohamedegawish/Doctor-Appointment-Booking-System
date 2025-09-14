@echo off
echo Compiling Doctor Appointment Booking System...
echo.

REM Try different compilers
if exist "..\icpc.exe" (
    echo Using Intel C++ Compiler...
    ..\icpc.exe -std=c++11 -o appointment_system.exe main.cpp Patient.cpp Doctor.cpp Appointment.cpp AppointmentSystem.cpp
    if %errorlevel% equ 0 (
        echo Compilation successful!
        echo.
        echo To run the program, type: appointment_system.exe
        goto :end
    )
)

REM Try g++ if available
where g++ >nul 2>&1
if %errorlevel% equ 0 (
    echo Using g++ compiler...
    g++ -std=c++11 -Wall -Wextra -O2 -o appointment_system.exe main.cpp Patient.cpp Doctor.cpp Appointment.cpp AppointmentSystem.cpp
    if %errorlevel% equ 0 (
        echo Compilation successful!
        echo.
        echo To run the program, type: appointment_system.exe
        goto :end
    )
)

REM Try cl (Microsoft Visual C++)
where cl >nul 2>&1
if %errorlevel% equ 0 (
    echo Using Microsoft Visual C++...
    cl /EHsc /std:c++11 main.cpp Patient.cpp Doctor.cpp Appointment.cpp AppointmentSystem.cpp /Fe:appointment_system.exe
    if %errorlevel% equ 0 (
        echo Compilation successful!
        echo.
        echo To run the program, type: appointment_system.exe
        goto :end
    )
)

echo No suitable C++ compiler found!
echo Please install a C++ compiler (g++, Visual Studio, or Intel C++ Compiler)
echo and make sure it's in your system PATH.

:end
pause
