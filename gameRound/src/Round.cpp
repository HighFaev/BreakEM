#include "Round.h"

#ifdef DEBUG
    #include <iostream>
#endif

namespace GameRound {
    Round::Round() {
        #ifdef DEBUG
            std::cout << "[Round] Constructor" << std::endl;
        #endif

        for(Aspects aspect = Aspects::MIND; aspect <= Aspects::MARKS; aspect = static_cast<Aspects>(aspect + 1)) {
            int8_t value = 0;
            switch (aspect)
            {
                case Aspects::HEALTH:
                    value = 5;
                break;
                case Aspects::TURNS:
                    value = 3;
                break;
                default:
                    value = 0;
                break;
            }
            _params[aspect] = value;
            #ifdef DEBUG
                std::cout << "[Round] Set aspect " << ASPECTS_NAMES[aspect] << " = " << static_cast<int>(value)  << std::endl; 
            #endif
        }
    }

    int8_t Round::GetValue(Aspects aspect) const {
        #ifdef DEBUG
            std::cout << "[Round] GetValue for " << ASPECTS_NAMES[aspect] << std::endl;
        #endif
        return _params.at(aspect);
    }

    void Round::SetValue(Aspects aspect, int8_t value) {
        #ifdef DEBUG
            std::cout << "[Round] SetValue for " << ASPECTS_NAMES[aspect] << " -> " << static_cast<int>(value) << std::endl;
        #endif
        _params[aspect] = value;
    }
}