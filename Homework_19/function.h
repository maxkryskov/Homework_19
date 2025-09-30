#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Contact {
    string firstName;
    string lastName;
    string birthDate;
    string phone;
    string address;
    int age;
    bool isWorkContact;
};

void saveContactsToFile(const vector<Contact>& contacts, const string& filename);
vector<Contact> readContactsFromFile(const string& filename);

void printContacts(const vector<Contact>& contacts);
void addContact(vector<Contact>& contacts);
void editContact(vector<Contact>& contacts);
void deleteContact(vector<Contact>& contacts);

long long loadTotalTime();
void saveTotalTime(long long total);
void printTime(long long total);
