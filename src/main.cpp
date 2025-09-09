#include <iostream>
#include <memory>
#include <string>
#include "services/EventService.h"
#include "services/ParticipantService.h"
#include "services/VenueService.h"
#include "services/ReportService.h"
#include "utils/Logger.h"
#include "utils/DateValidator.h"
#include "utils/IDGenerator.h"

using namespace ems;

void printMenu() {
    std::cout << "\n===== Event Management System =====\n";
    std::cout << "1. Add Event\n";
    std::cout << "2. Add Participant\n";
    std::cout << "3. Add Venue\n";
    std::cout << "4. List Events\n";
    std::cout << "5. List Participants\n";
    std::cout << "6. List Venues\n";
    std::cout << "7. Generate Reports\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose: ";
}

int main() {
    services::EventService eventService;
    services::ParticipantService participantService;
    services::VenueService venueService;

    int choice;
    do {
        printMenu();
        std::cin >> choice;
        std::cin.ignore(); // clear newline

        if (choice == 1) {
            std::string title, date;
            std::cout << "Enter Event Title: ";
            std::getline(std::cin, title);
            std::cout << "Enter Date (YYYY-MM-DD): ";
            std::getline(std::cin, date);

            if (!utils::DateValidator::isValidDate(date)) {
                utils::Logger::warn("Invalid date format. Use YYYY-MM-DD.");
                continue;
            }

            int id = utils::IDGenerator::nextId();
            auto ev = std::make_shared<core::Event>(id, title, date);
            eventService.addEvent(ev);
            utils::Logger::info("Event added successfully.");

        } else if (choice == 2) {
            std::string name, email;
            std::cout << "Enter Participant Name: ";
            std::getline(std::cin, name);
            std::cout << "Enter Email: ";
            std::getline(std::cin, email);

            int id = utils::IDGenerator::nextId();
            core::Participant p(id, name, email);
            participantService.addParticipant(p);
            utils::Logger::info("Participant added successfully.");

        } else if (choice == 3) {
            std::string name;
            int capacity;
            std::cout << "Enter Venue Name: ";
            std::getline(std::cin, name);
            std::cout << "Enter Capacity: ";
            std::cin >> capacity;
            std::cin.ignore();

            int id = utils::IDGenerator::nextId();
            core::Venue v(id, name, capacity);
            venueService.addVenue(v);
            utils::Logger::info("Venue added successfully.");

        } else if (choice == 4) {
            auto events = eventService.getAllEvents();
            std::cout << "\n-- Events --\n";
            for (const auto& e : events) {
                std::cout << e->getId() << ": " << e->getTitle()
                          << " (" << e->getDate() << ")\n";
            }

        } else if (choice == 5) {
            auto participants = participantService.getAllParticipants();
            std::cout << "\n-- Participants --\n";
            for (const auto& p : participants) {
                std::cout << p.getId() << ": " << p.getName()
                          << " <" << p.getEmail() << ">\n";
            }

        } else if (choice == 6) {
            auto venues = venueService.getAllVenues();
            std::cout << "\n-- Venues --\n";
            for (const auto& v : venues) {
                std::cout << v.getId() << ": " << v.getName()
                          << " (Cap: " << v.getCapacity() << ")\n";
            }

        } else if (choice == 7) {
            std::cout << "\n===== Reports =====\n";
            std::cout << services::ReportService::generateEventReport(eventService);
            std::cout << services::ReportService::generateParticipantReport(participantService);
            std::cout << services::ReportService::generateVenueReport(venueService);
        }

    } while (choice != 0);

    utils::Logger::info("Exiting Event Management System. Goodbye!");
    return 0;
}
