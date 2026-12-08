#include "tetrominoefactory.h"

TetrominoeFactory::TetrominoeFactory()
{
    possibleTetrominoes.push_back(new Tetrominoe(TetrominoeType::T,3));
}

Tetrominoe* TetrominoeFactory::create()
{
    return possibleTetrominoes.at(0);
}
