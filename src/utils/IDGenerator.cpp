#include "utils/IDGenerator.h"

namespace ems::utils {
    int IDGenerator::counter = 1;

    int IDGenerator::nextId() {
        return counter++;
    }
}
