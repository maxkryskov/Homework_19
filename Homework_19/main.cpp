#include <iostream>
#include <vector>
#include <ctime>
#include "function.h"

using namespace std;

int main() {
    vector<Contact> contacts;
    string filename;

    cout << "Enter filename: ";
    getline(cin, filename);

    long long totalTime = loadTotalTime();
    cout << "Total program usage time: " << totalTime << " seconds" << endl;

    clock_t startTime = clock();

    contacts = readContactsFromFile(filename);
    printContacts(contacts);

    int choice;
    do {
        cout << "\n1. Add new contact\n2. Edit contact\n3. Delete contact\n4. Show contacts\n5. Exit\nChoice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            addContact(contacts);
            break;
        case 2:
            editContact(contacts);
            break;
        case 3:
            deleteContact(contacts);
            break;
        case 4:
            printContacts(contacts);
            break;
        case 5: {
            clock_t endTime = clock();
            long long sessionTime = (endTime - startTime) / CLOCKS_PER_SEC;
            totalTime += sessionTime;
            saveTotalTime(totalTime);

            saveContactsToFile(contacts, filename);

            cout << "Goodbye!\n";
            return 0;
        }
        default:
            cout << "Invalid choice!\n";
        }
    } while (true);

    return 0;
}
