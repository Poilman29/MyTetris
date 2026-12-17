#include "tetrominoe.h"

Tetrominoe::Tetrominoe(TetrominoeType type)
{
    position = {5,7};
    setType(type);
}


TetrominoeType Tetrominoe::getType() const
{
    return type;
}

void Tetrominoe::setType(TetrominoeType newType)
{
    type = newType;

    for (int i=0 ; i<4 ; i++){
        for (int j=0 ; j<4 ; j++){
            relativeMatrix[j][i].setBlock(false,false,type);
        }
    }

    switch(this->type){
    case TetrominoeType::I :
        relativeMatrix[1][0].setBlock(true,true,type);
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[1][3].setBlock(true,true,type);
        break;
    case TetrominoeType::O :
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[2][1].setBlock(true,true,type);
        relativeMatrix[2][2].setBlock(true,true,type);
        break;
    case TetrominoeType::T :
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[1][3].setBlock(true,true,type);
        relativeMatrix[2][2].setBlock(true,true,type);
        break;
    case TetrominoeType::L :
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[1][3].setBlock(true,true,type);
        relativeMatrix[2][1].setBlock(true,true,type);
        break;
    case TetrominoeType::J :
        relativeMatrix[1][0].setBlock(true,true,type);
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[2][2].setBlock(true,true,type);
        break;
    case TetrominoeType::Z :
        relativeMatrix[1][0].setBlock(true,true,type);
        relativeMatrix[1][1].setBlock(true,true,type);
        relativeMatrix[2][1].setBlock(true,true,type);
        relativeMatrix[2][2].setBlock(true,true,type);
        break;
    case TetrominoeType::S :
        relativeMatrix[1][2].setBlock(true,true,type);
        relativeMatrix[1][3].setBlock(true,true,type);
        relativeMatrix[2][1].setBlock(true,true,type);
        relativeMatrix[2][2].setBlock(true,true,type);
        break;
    default:
        std::cout << "Unknown Tetrominoe Type" << std::endl;
    }
}

void Tetrominoe::rotate(bool clockWise)
{
    Block newRelativeMatrix[4][4];
    if(clockWise){
        for (int i = 0 ; i < 4 ; i++) {
            for(int j=0 ; j < 4 ; j++){
                newRelativeMatrix[i][j].setIsVisible(relativeMatrix[4-j-1][i].getIsVisible());
            }
        }
    }
    else {
        for (int i = 0 ; i < 4 ; i++) {
            for(int j=0 ; j < 4 ; j++){
                newRelativeMatrix[i][j].setIsVisible(relativeMatrix[j][4-i-1].getIsVisible());
            }
        }
    }
    for (int i = 0 ; i < 4 ; i++) {
        for(int j=0 ; j < 4 ; j++){
            relativeMatrix[i][j].setIsVisible(newRelativeMatrix[i][j].getIsVisible());
        }
    }
}

Point Tetrominoe::getPosition() const
{
    return position;
}

bool Tetrominoe::setPosition(Point newPosition)
{
    if( (newPosition.x > 20) && (newPosition.x <0) ){
        //qInfo()  << " new Tetrominoe in x = " <<  newPosition.x() << " is not allowed" ;
        return false;
    }else if(newPosition.y < 0){
        //qInfo()  << " new Tetrominoe in y = " <<  newPosition.y() << " is not allowed" ;
        return false;
    }
    position = newPosition;
    return true;
}


bool Tetrominoe::move(Move direction)
{
    switch (direction) {
    case Move::LEFT:
        return this->setPosition({this->getPosition().x-1,this->getPosition().y});
        break;
    case Move::RIGHT:
        return this->setPosition({this->getPosition().x+1,this->getPosition().y});
        break;
    case Move::DOWN:
        return this->setPosition({this->getPosition().x,this->getPosition().y+1});
        break;
    case Move::UP:
        return this->setPosition({this->getPosition().x,this->getPosition().y-1});
        break;
    default:
        return false;
    }
}
