#ifndef CONSTRUCTION_H
#define CONSTRUCTION_H

// The maximum length of an identifier
#define MAX_LENGTH_ID 10

// A type of construction
enum ConstructionType {
    // A building
    BUILDING,
    // A house
    HOUSE
};

// A construction
struct Construction {
    // The identifier of the construction
    char id[MAX_LENGTH_ID + 1];
    // The type of the construction
    enum ConstructionType type;
    // The x coordinate of the construction
    int x;
    // The y coordinate of the construction
    int y;
    // The half width of the construction (half length in x direction)
    int w;
    // The half height of the construction (half length in y direction)
    int h;
};

#endif
