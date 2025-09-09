#include "core/Participant.h"
#include <iostream>

namespace ems {
    Participant::Participant(int pid, const std::string& pname, const std::string& pemail)
        : id(pid), name(pname), email(pemail) {}

    int Participant::getId() const { return id; }
    std::string Participant::getName() const { return name; }
    std::string Participant::getEmail() const { return email; }

    void Participant::display() const {
        std::cout << "Participant[" << id << "] "
                  << name << " <" << email << ">\n";
    }
}
