#include "services/ParticipantService.h"

namespace ems::services {
    void ParticipantService::addParticipant(const ems::core::Participant& participant) {
        participants.push_back(participant);
    }

    std::optional<ems::core::Participant> 
    ParticipantService::getParticipantById(int id) const {
        for (const auto& p : participants) {
            if (p.getId() == id) return p;
        }
        return std::nullopt;
    }

    std::vector<ems::core::Participant> 
    ParticipantService::getAllParticipants() const {
        return participants;
    }
}
