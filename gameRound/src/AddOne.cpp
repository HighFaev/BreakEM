#include "modifier/AddOne.h"
#include "Round.h"

#ifdef DEBUG
    #include <iostream>
#endif

namespace GameRound {
    AddOne::AddOne(Aspects aspect) :
        _aspect(aspect)
    {}

    void AddOne::Apply(Round& round) {
        int8_t tempValue = round.GetValue(_aspect);
        round.SetValue(_aspect, tempValue + 1);
    }
}