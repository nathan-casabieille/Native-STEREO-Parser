#include "StereoProjector.hpp"
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void StereoProjector::project(std::vector<Polygon>& data) {
    for (auto& poly : data) {
        for (auto& pt : poly.points) {
            double lonRad = pt.x * M_PI / 180.0;
            double latRad = pt.y * M_PI / 180.0;

            // Stereographic formula (North Pole tangent)
            // k is the scale factor relative to the distance from the pole
            // R = 2 * tan(pi/4 - lat/2)
            double r = 2.0 * std::tan(M_PI / 4.0 - latRad / 2.0);
            
            // Convert polar (r, lon) to Cartesian (x, y)
            // Scaling by 50 to make the coordinates visible in a standard SVG view
            pt.x = r * std::sin(lonRad) * 50.0;
            pt.y = r * std::cos(lonRad) * 50.0;
        }
    }
}