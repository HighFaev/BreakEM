#ifndef ROUND_H
#define ROUND_H

#include <map>
#include <cstdint>
#include "Aspects.h"

/**
 * Represents game round state
 */
namespace GameRound {
    class Round {
        public:
            Round();
            void SetValue(Aspects aspect, int8_t value);
            int8_t GetValue(Aspects aspect) const;
        private:
            std::map<Aspects, int8_t> _params;
    };
};

#endif