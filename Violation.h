#pragma once
#include <string>
#include <iostream>
#include "Date.h"
using namespace std;
class Violation {
public:
    string description; 
    double fine;     
    Date date;          
    bool paid;      
    Violation() : description(""), fine(0), date(Date()), paid(false) {}
    Violation(string desc, double f, Date d) : description(desc), fine(f), date(d), paid(false) {}
    void show() const {
        cout << date << " | " << description << " | Fine: " << fine << " | "
            << (paid ? "Paid" : "Not paid") << endl;
    }
};