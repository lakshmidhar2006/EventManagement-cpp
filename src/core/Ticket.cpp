#include "core/Ticket.h"
#include <iostream>

namespace ems {
    Ticket::Ticket(int tid, int eid, double p)
        : ticketId(tid), eventId(eid), price(p) {}

    int Ticket::getId() const { return ticketId; }
    int Ticket::getEventId() const { return eventId; }
    double Ticket::getPrice() const { return price; }

    void Ticket::display() const {
        std::cout << "Ticket[" << ticketId << "] "
                  << "Event: " << eventId 
                  << " | Price: $" << price << "\n";
    }
}
