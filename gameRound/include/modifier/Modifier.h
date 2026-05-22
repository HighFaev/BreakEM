#ifndef MODIFIER_H
#define MODIFIER_H

namespace GameRound {
    
    class Round;

    /**
     * Pure virtual class for all modifiers
     */
    class Modifier {
        public:
            virtual void Apply(Round& round) = 0;
    };
};

#endif