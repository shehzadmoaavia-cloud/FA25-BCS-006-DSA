
#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Patient Structure
struct Patient {
    int id;
    string name;
    int age;
    string condition;
    int priority;
};

// Compare function for Priority Queue
struct Compare {
    bool operator()(Patient a, Patient b) {
        return a.priority > b.priority;
    }
};

int main() {

    // Create Priority Queue
    priority_queue<Patient, vector<Patient>, Compare> hospital;

    int choice;

    do {
        cout << "\n===== HOSPITAL REGISTRATION SYSTEM =====\n";
        cout << "1. Register Patient\n";
        cout << "2. Treat Patient\n";
        cout << "3. Display Next Patient\n";
        cout << "4. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {

            Patient p;

            cout << "Enter Patient ID: ";
            cin >> p.id;

            cout << "Enter Patient Name: ";
            cin >> ws;
            getline(cin, p.name);

            cout << "Enter Patient Age: ";
            cin >> p.age;

            cout << "Enter Condition (Critical/Serious/Normal): ";
            cin >> p.condition;

            // Assign Priority
            if (p.condition == "Critical" ||
                p.condition == "critical") {
                p.priority = 1;
            }
            else if (p.condition == "Serious" ||
                     p.condition == "serious") {
                p.priority = 2;
            }
            else {
                p.priority = 3;
                p.condition = "Normal";
            }

            hospital.push(p);

            cout << "\nPatient Registered Successfully!\n";
        }

        else if (choice == 2) {

            if (hospital.empty()) {
                cout << "\nNo Patient Available!\n";
            }
            else {
                Patient p = hospital.top();
                hospital.pop();

                cout << "\nPatient Being Treated:\n";
                cout << "ID: " << p.id << endl;
                cout << "Name: " << p.name << endl;
                cout << "Age: " << p.age << endl;
                cout << "Condition: " << p.condition << endl;
            }
        }

        else if (choice == 3) {

            if (hospital.empty()) {
                cout << "\nNo Patient Available!\n";
            }
            else {
                Patient p = hospital.top();

                cout << "\nNext Patient:\n";
                cout << "ID: " << p.id << endl;
                cout << "Name: " << p.name << endl;
                cout << "Condition: " << p.condition << endl;
                cout << "Priority: " << p.priority << endl;
            }
        }

        else if (choice == 4) {
            cout << "\nSystem Closed!\n";
        }

        else {
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}

