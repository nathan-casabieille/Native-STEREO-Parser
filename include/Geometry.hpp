#ifndef __GEOMETRY_HPP_
#define __GEOMETRY_HPP_

#include <vector>

/**
 * @struct Point
 * @brief Represents a single 2D coordinate.
 * x can be Longitude (deg) or Projected X.
 * y can be Latitude (deg) or Projected Y.
 */
struct Point { 
    double x; 
    double y; 
};

/**
 * @struct Polygon
 * @brief Container for a sequence of points forming a shape.
 */
struct Polygon { 
    std::vector<Point> points; 
};

#endif