#include "modifier/ComplexModifier.h"

namespace GameRound {
    
    void ComplexModifier::AddModifier(std::unique_ptr<Modifier> modifier) {
        _modifiers.emplace_back(std::move(modifier));
    }

    void ComplexModifier::Apply(Round& round) {
        size_t size = _modifiers.size();
        for(size_t i = 0; i < size; i++) {
            _modifiers[i].get()->Apply(round);
        }
    }
}