#pragma once
#include <string>

namespace ems {
    class Ticket {
    private:
        int ticketId;
        int eventId;
        double price;
    public:
        Ticket(int tid, int eid, double p);
        int getId() const;
        int getEventId() const;
        double getPrice() const;
        void display() const;
    };
}
