#pragma once
#include <string>
#include <vector>
#include "Participant.h"

namespace ems {
    class Event {
    protected:
        int eventId;
        std::string title;
        std::string date;
        std::vector<Participant> participants;
    public:
        Event(int id, const std::string& t, const std::string& d);
        virtual void addParticipant(const Participant& p);
        virtual void showDetails() const = 0; // Abstract class
        int getId() const;
        std::string getTitle() const;
        std::string getDate() const;
        virtual ~Event() {}
    };
}
