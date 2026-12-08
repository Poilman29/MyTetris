#ifndef TETROMINOEFACTORY_H
#define TETROMINOEFACTORY_H

#include "tetrominoe.h"

#include <vector>

class TetrominoeFactory
{
    std::vector<Tetrominoe*> possibleTetrominoes;

public:    
    TetrominoeFactory();
    Tetrominoe *create();
};

#endif // TETROMINOEFACTORY_H
