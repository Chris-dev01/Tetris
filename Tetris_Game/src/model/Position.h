#ifndef POSITION_H
#define POSITION_H

class Position {
public:
    int x;
    int y;
    Position();
    Position(int x, int y);
    Position operator-(const Position& other) const;
    Position operator+(const Position& other) const;
    bool operator==(const Position& other) const;


};

#endif // POSITION_H
