#include "function.h"

void saveContactsToFile(const vector<Contact>& contacts, const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file for writing!" << endl;
        return;
    }

    file << contacts.size() << endl;
    for (auto& c : contacts) {
        file << c.firstName << endl;
        file << c.lastName << endl;
        file << c.birthDate << endl;
        file << c.phone << endl;
        file << c.address << endl;
        file << c.age << endl;
        file << c.isWorkContact << endl;
    }

    file.close();
}

vector<Contact> readContactsFromFile(const string& filename) {
    ifstream file(filename);
    vector<Contact> contacts;

    if (!file.is_open()) {
        cout << "File not found. Starting with empty list." << endl;
        return contacts;
    }

    int count;
    file >> count;
    file.ignore();

    for (int i = 0; i < count; i++) {
        Contact c;
        getline(file, c.firstName);
        getline(file, c.lastName);
        getline(file, c.birthDate);
        getline(file, c.phone);
        getline(file, c.address);
        file >> c.age;
        file >> c.isWorkContact;
        file.ignore();
        contacts.push_back(c);
    }

    file.close();
    return contacts;
}

void printContacts(const vector<Contact>& contacts) {
    cout << "\n--- CONTACT LIST ---\n";
    for (size_t i = 0; i < contacts.size(); i++) {
        cout << "Contact #" << i + 1 << endl;
        cout << "First Name: " << contacts[i].firstName << endl;
        cout << "Last Name: " << contacts[i].lastName << endl;
        cout << "Birth Date: " << contacts[i].birthDate << endl;
        cout << "Phone: " << contacts[i].phone << endl;
        cout << "Address: " << contacts[i].address << endl;
        cout << "Age: " << contacts[i].age << endl;
        cout << "Type: " << (contacts[i].isWorkContact ? "Work" : "Personal") << endl;
        cout << "---------------------------" << endl;
    }
}

void addContact(vector<Contact>& contacts) {
    Contact newContact;
    cout << "\n--- ADD NEW CONTACT ---\n";
    cout << "Enter first name: ";
    getline(cin, newContact.firstName);
    cout << "Enter last name: ";
    getline(cin, newContact.lastName);
    cout << "Enter birth date: ";
    getline(cin, newContact.birthDate);
    cout << "Enter phone number: ";
    getline(cin, newContact.phone);
    cout << "Enter address: ";
    getline(cin, newContact.address);
    cout << "Enter age: ";
    cin >> newContact.age;
    cout << "Is this a work contact? (1 = yes, 0 = no): ";
    cin >> newContact.isWorkContact;
    cin.ignore();

    contacts.push_back(newContact);
    cout << "Contact added successfully!\n";
}

void editContact(vector<Contact>& contacts) {
    int index;
    cout << "Enter contact number to edit: ";
    cin >> index;
    cin.ignore();

    if (index < 1 || index > contacts.size()) {
        cout << "Invalid number!\n";
        return;
    }

    Contact& c = contacts[index - 1];
    cout << "Editing contact #" << index << endl;

    cout << "Enter first name (" << c.firstName << "): ";
    getline(cin, c.firstName);
    cout << "Enter last name (" << c.lastName << "): ";
    getline(cin, c.lastName);
    cout << "Enter birth date (" << c.birthDate << "): ";
    getline(cin, c.birthDate);
    cout << "Enter phone (" << c.phone << "): ";
    getline(cin, c.phone);
    cout << "Enter address (" << c.address << "): ";
    getline(cin, c.address);
    cout << "Enter age (" << c.age << "): ";
    cin >> c.age;
    cout << "Is work contact? (1/0, current: " << c.isWorkContact << "): ";
    cin >> c.isWorkContact;
    cin.ignore();

    cout << "Contact updated successfully!\n";
}

void deleteContact(vector<Contact>& contacts) {
    int index;
    cout << "Enter contact number to delete: ";
    cin >> index;
    cin.ignore();

    if (index < 1 || index > contacts.size()) {
        cout << "Invalid number!\n";
        return;
    }

    contacts.erase(contacts.begin() + (index - 1));
    cout << "Contact deleted successfully!\n";
}

long long loadTotalTime() {
    ifstream file("time.txt");
    long long total = 0;
    if (file.is_open()) {
        file >> total;
        file.close();
    }
    return total;
}

void saveTotalTime(long long total) {
    ofstream file("time.txt");
    if (file.is_open()) {
        file << total;
        file.close();
    }
}

void printTime(long long total) {
    long long seconds = total % 60;
    long long minutes = (total / 60) % 60;
    long long hours = total / 3600;
    cout << "Total program run time: "
        << hours << "h " << minutes << "m " << seconds << "s\n";
}
