#include <iostream>
#include <string>
using namespace std;

class Patient {
    private:
        int id;
        string name;
        int age;
        string symptom;
        int urgency; // 1= low, 5 = critical
    
    public:
    // Constructor
    Patient(int PatientId, string patientName, int patientAge, string patientSymptom, int patientUrgency) 
    {
        id = PatientId;
        name = patientName;
        age = patientAge;
        symptom = patientSymptom;
        urgency = patientUrgency;
    }

    // Method to display patient info
    void display() 
    {
        cout << "Patient ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Symptom: " << symptom << endl;
        cout << "Urgency: " << urgency << endl;
        cout << " -------------" << endl;
    }

    // Getter methods 
    int getId() {
        return id;
    }

    string getName() {
        return name;
    }

    int getUrgency() {
        return urgency;
    }
};

int main() {
    Patient p1(101, "Alex", 34, "Chest pain", 5);
    p1.display();

    return 0;
}