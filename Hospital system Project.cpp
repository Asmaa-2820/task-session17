#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Patient {
private:
	string name;
	int age;
	int id;
	string illness;
	string gender;
	string assignedDoctor;
public:
	Patient(string n, int a, int i, string d , string gen )
	{
		name = n;
		age = a;
		id = i;
		illness = d;
		gender = gen;
		assignedDoctor = ("Not Assigned");
	}
	string getName()
	{ 
		return name;
	}
	int getAge()
	{ 
		return age;
	}
	int getId() 
	{ 
		return id;
	}
	string getIllness()
	{ 
		return illness;
	}
	string getGender()
	{
		return gender;
	}
	string getAssignedDoctor()
	{
		return assignedDoctor;
	}
};
class doctor {
private:
	string name;
	string department;
public:
	doctor(string n, string d)
	{
		name = n;
		department = d;
	}
	string getNameDoc()
	{
		return name;
	}
};
class hospital {
private:
	vector<Patient> patients;
	vector<doctor> doctors;
public:
	void addpatient()
	{
		string name , illness , gender;
		int age , id ;
		cout << "Enter patient name: ";
		cin.ignore();
		getline(cin,name);
	
		cout << "Enter patient age: ";
		cin >> age;
		cout << "Enter patient id: ";
		cin >> id;
		cout << "Enter patient gender: ";
		cin >> gender;
		cout << "Enter patient illness: ";
		cin >> illness;
		
		patients.push_back(Patient(name, age, id, gender, illness));
		cout << "Patient added successfully!" << endl;
	}
	void displaypatients()
	{
		if (patients.empty())
		{
			cout << "No patients found!" << endl;
			return;
		}
		for (int i = 0; i < patients.size(); i++)
		{
			cout << "Name: " << patients[i].getName()<< endl;
			cout << "Age: " << patients[i].getAge() << endl;
			cout << "ID: " << patients[i].getId() << endl;
			cout << "Gender: " << patients[i].getGender() << endl;
			cout << "Illness: " << patients[i].getIllness() << endl;
			cout << endl;
		}
		
	}
	void searchPatient()
	{
		int choice;
		cout << "Search by:\n1. ID\n2. Name\nEnter choice: ";
		cin >> choice;
		bool found = false;

		if (choice == 1)
		{
			int id;
			cout << "Enter Patient ID: ";
			cin >> id;
			for (int i = 0; i < patients.size(); i++)
			{
				if (patients[i].getId() == id)
				{
					found = true;
					cout << "Name: " << patients[i].getName() << endl;
					cout << "Age: " << patients[i].getAge() << endl;
					cout << "Gender: " << patients[i].getGender() << endl;
					cout << "Illness: " << patients[i].getIllness() << endl;
					cout << endl;
					break;
				}
			}
		}
		else
		{
			string name;
			cout << "Enter patient name: ";
			cin.ignore();
			getline(cin, name);
			for (int i = 0; i < patients.size(); i++)
			{
				if (patients[i].getName() == name)
				{
					found = true;
					cout << "ID: " << patients[i].getId() << endl;
					cout << "Age: " << patients[i].getAge() << endl;
					cout << "Gender: " << patients[i].getGender() << endl;
					cout << "Illness: " << patients[i].getIllness() << endl;
					cout << endl;
					break;
				}
			}
		}
		if (!found)
		{
			cout << "Patient not found.\n";
		}
	}
	void deletePatient() {
		int id;
		cout << "Enter Patient ID to delete: ";
		cin >> id;
		for (int i = 0; i < patients.size(); i++)
		{
			if (patients[i].getId() == id)
			{
				patients.erase(patients.begin() + i);
				cout << "Patient deleted successfully!" << endl;
				return;
			}
		}
		cout << "Patient not found." << endl;
	}
	void assignDoctor() {
		int id;
		cout << "Enter Patient ID to assign doctor: ";
		cin >> id;
		
		for (int i = 0; i < patients.size(); i++)
		{
			if (patients[i].getId() == id)
			{
				string docName;
				cout << "Enter Doctor's Name for illness (" << patients[i].getIllness() << "): ";
				cin.ignore();
				getline(cin, docName);
				if (patients[i].getAssignedDoctor() == docName)
				{
					cout << "Doctor assigned successfully!\n";
					return;
				}
			}
		}
		cout << "Patient not found.\n";
	}
};

int main()
{
	hospital h;
	int choice;
	do
	{
		cout << "\n----- Hospital Management System ------\n";
		cout << "1. Add Patient\n";
		cout << "2. Display All Patients\n";
		cout << "3. Search Patient\n";
		cout << "4. Assign Doctor\n";
		cout << "5. Delete Patient Record\n";
		cout << "Enter your choice: ";
		cin >> choice;
		switch (choice)
		{
			case 1:
			     h.addpatient();
			     break;
			case 2:
				h.displaypatients();
				break;
			case 3:
				h.searchPatient();
				break;
			case 4:
				h.assignDoctor();
				break;
			case 5:
				h.deletePatient();
				break;
		default:
			cout << " Invalid choice. Try again.\n";
			break;
		}
	}
	while (choice != 5);
	return 0; 
}
