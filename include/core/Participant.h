#pragma once
#include <string>

namespace ems {
    class Participant {
    private:
        int id;
        std::string name;
        std::string email;
    public:
        Participant(int pid, const std::string& pname, const std::string& pemail);
        int getId() const;
        std::string getName() const;
        std::string getEmail() const;
        void display() const;
    };
}
