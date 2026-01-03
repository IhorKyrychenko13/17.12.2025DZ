#pragma once
#include <map>
#include <vector>
#include <string>
#include <iostream>
#include "Violation.h"
using namespace std;
class TicketDB {
private:
    map<string, vector<Violation>> database; 
public:
    void addTicket(string carNumber, Violation v) {
        database[carNumber].push_back(v);
    }
    void showAll() const {
        for (auto it = database.begin(); it != database.end(); ++it) {
            string car = it->first;
            const vector<Violation>& violations = it->second;

            cout << "Car: " << car << endl;
            for (size_t i = 0; i < violations.size(); ++i) {
                violations[i].show();
            }
            cout << "----------------------\n";
        }
    }
    void showByCar(string carNumber) const {
        auto it = database.find(carNumber);
        if (it == database.end()) {
            cout << "No records for this car." << endl;
            return;
        }
        const vector<Violation>& violations = it->second;
        cout << "Car: " << carNumber << endl;
        for (size_t i = 0; i < violations.size(); ++i) {
            violations[i].show();
        }
    }
    double totalFine(string carNumber) const {
        auto it = database.find(carNumber);
        if (it == database.end()) return 0;
        const vector<Violation>& violations = it->second;
        double total = 0;
        for (size_t i = 0; i < violations.size(); ++i) {
            if (!violations[i].paid)
                total += violations[i].fine;
        }
        return total;
    }
    void payFines(string carNumber) {
        auto it = database.find(carNumber);
        if (it == database.end()) {
            cout << "No records for this car." << endl;
            return;
        }
        vector<Violation>& violations = it->second;
        for (size_t i = 0; i < violations.size(); ++i) {
            violations[i].paid = true;
        }
        cout << "All fines for " << carNumber << " are marked as paid." << endl;
    }
    void findByPeriod(Date start, Date end) const {
        for (auto it = database.begin(); it != database.end(); ++it) {
            string car = it->first;
            const vector<Violation>& violations = it->second;
            for (size_t i = 0; i < violations.size(); ++i) {
                if (violations[i].date >= start && violations[i].date <= end) {
                    cout << "Car: " << car << " | ";
                    violations[i].show();
                }
            }
        }
    }
};