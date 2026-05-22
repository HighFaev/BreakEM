#ifndef ASPECTS_H
#define ASPECTS_H

namespace GameRound {
    #ifdef DEBUG
    inline const char* ASPECTS_NAMES[] = {
        "NONE",
        "MIND",
        "BEHAVIOUR",
        "BELIEF",
        "SOCIAL",
        "HEALTH",
        "TURNS",
        "POINTS",
        "MARKS"
    };
    #endif
    
    enum Aspects {
        NONE,
        MIND,
        BEHAVIOUR,
        BELIEF,
        SOCIAL,
        HEALTH,
        TURNS,
        POINTS,
        MARKS
    };
};

#endif