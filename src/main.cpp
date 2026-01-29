#include "ShapefileParser.hpp"
#include "StereoProjector.hpp"
#include "SvgRenderer.hpp"
#include <iostream>

int main(int argc, char **argv) {
    try {
        if (argc < 3) {
            std::cerr << "Usage: " << argv[0] << " <input.shp> <output.svg>" << std::endl;
            return 1;
        }

        // 1. Parse binary Shapefile
        ShapefileParser parser(argv[1]);
        auto worldData = parser.getPolygons();

        // 2. Project coordinates to Stereographic
        StereoProjector::project(worldData);

        // 3. Save to SVG
        SvgRenderer renderer(argv[2]);
        renderer.render(worldData);

        std::cout << "Stereographic map generated successfully!" << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Critical Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}