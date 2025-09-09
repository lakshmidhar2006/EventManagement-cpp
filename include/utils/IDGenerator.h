#pragma once

namespace ems::utils {
    class IDGenerator {
    public:
        static int nextId();
    private:
        static int counter;
    };
}
