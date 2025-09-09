#pragma once
#include <vector>
#include <optional>
#include "core/Participant.h"

namespace ems::services {
    class ParticipantService {
    private:
        std::vector<ems::core::Participant> participants;
    public:
        void addParticipant(const ems::core::Participant& participant);
        std::optional<ems::core::Participant> getParticipantById(int id) const;
        std::vector<ems::core::Participant> getAllParticipants() const;
    };
}
