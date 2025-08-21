#ifndef ANTENNA_H
#define ANTENNA_H

#include <stdbool.h>

// The maximum length of an identifier
#define MAX_LENGTH_ID 10

// An antenna
struct Antenna {
    // The identifier of the antenna
    char id[MAX_LENGTH_ID + 1];
    // The x coordinate of the antenna
    int x;
    // The y coordinate of the antenna
    int y;
    // The radius of the antenna
    int r;
};

/**
 * Indicates if two antennas have the same position
 *
 * @param antenna1  The first antenna
 * @param antenna2  The second antenna
 */
bool have_antennas_same_position(const struct Antenna* antenna1,
                                 const struct Antenna* antenna2);

#endif


