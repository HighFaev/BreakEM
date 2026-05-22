#ifndef COMPLEXMODIFIER_H
#define COMPLEXMODIFIER_H

#include "Modifier.h"
#include <memory>
#include <vector>

namespace GameRound {
    /**
     * Modifier that stores vector of modifiers to apply them all at once
     * @warning I know about a problem that my vector will have memory pieces all around heap. Buut it easier to do, and I wont use a lot of Modifiers.. so... TODO
     */
    class ComplexModifier : public Modifier{
        public:
            void AddModifier(std::unique_ptr<Modifier> modifier);
            void Apply(Round& round) override;
        private:
            std::vector<std::unique_ptr<Modifier>> _modifiers;
    };
}

#endif 