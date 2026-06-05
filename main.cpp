#include <iostream>
#include <vector>
using namespace std;

// Structure to store appointment details
struct Appointment {
    string patientName;
    string doctorName;
    string date;
    string time;
};

int main() {
    vector<Appointment> appointments;
    int choice;

    do {
        cout << "\n--- Medical Appointment Scheduler ---\n";
        cout << "1. Add Appointment\n";
        cout << "2. View Appointments\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Appointment a;
            cout << "Enter Patient Name: ";
            cin >> a.patientName;

            cout << "Enter Doctor Name: ";
            cin >> a.doctorName;

            cout << "Enter Date (DD/MM/YYYY): ";
            cin >> a.date;

            cout << "Enter Time (HH:MM): ";
            cin >> a.time;

            appointments.push_back(a);
            cout << "Appointment Added Successfully!\n";
        }
        else if (choice == 2) {
            if (appointments.empty()) {
                cout << "No appointments found.\n";
            } else {
                cout << "\n--- Appointment List ---\n";
                for (int i = 0; i < appointments.size(); i++) {
                    cout << "\nAppointment " << i + 1 << ":\n";
                    cout << "Patient: " << appointments[i].patientName << endl;
                    cout << "Doctor: " << appointments[i].doctorName << endl;
                    cout << "Date: " << appointments[i].date << endl;
                    cout << "Time: " << appointments[i].time << endl;
                }
            }
        }

    } while (choice != 3);

    cout << "Exiting Program...\n";
    return 0;
}
