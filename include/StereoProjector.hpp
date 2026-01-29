#ifndef __STEREO_PROJECTOR_HPP_
#define __STEREO_PROJECTOR_HPP_

#include "Geometry.hpp"

/**
 * @class StereoProjector
 * @brief Handles Polar Stereographic projection transformations.
 */
class StereoProjector {
public:
    /**
     * @brief Transforms Lat/Long to Polar Stereographic coordinates.
     * This implementation focuses on the North Pole perspective.
     * @param data Reference to polygons to modify in-place.
     */
    static void project(std::vector<Polygon>& data);
};

#endif