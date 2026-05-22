#ifndef ADDONE_H
#define ADDONE_H

#include "Modifier.h"
#include "Aspects.h"

namespace GameRound {
    
    class Round;
    
    /**
     * Modifier that add one to round aspect
     */
    class AddOne: public Modifier {
        public:
            AddOne(Aspects aspect);
            void Apply(Round& round) override; 
        private:
            Aspects _aspect;
    };
}

#endif