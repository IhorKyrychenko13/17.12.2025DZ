#include "TicketDB.h"
#include "Date.h"
int main() {
    TicketDB db;
    db.addTicket("AA1234BB", Violation("Speeding", 200, Date(2026, 1, 1)));
    db.addTicket("AA1234BB", Violation("Parking", 100, Date(2026, 1, 2)));
    db.addTicket("BB5678CC", Violation("Red light", 300, Date(2026, 1, 1)));
    cout << "==== All records ====" << endl;
    db.showAll();
    cout << "==== Records for AA1234BB ====" << endl;
    db.showByCar("AA1234BB");
    cout << "Total fines for AA1234BB: " << db.totalFine("AA1234BB") << endl;
    db.payFines("AA1234BB");
    cout << "After payment, total fines: " << db.totalFine("AA1234BB") << endl;
    cout << "==== Violations between 2026-01-01 and 2026-01-02 ====" << endl;
    db.findByPeriod(Date(2026, 1, 1), Date(2026, 1, 2));
    return 0;
}