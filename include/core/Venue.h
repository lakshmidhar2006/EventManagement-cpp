#pragma once
#include <string>

namespace ems {
    class Venue {
    private:
        int venueId;
        std::string name;
        int capacity;
    public:
        Venue(int vid, const std::string& vname, int vcap);
        int getId() const;
        std::string getName() const;
        int getCapacity() const;
        void display() const;
    };
}
