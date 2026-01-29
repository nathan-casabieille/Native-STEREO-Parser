#include "SvgRenderer.hpp"
#include <fstream>

SvgRenderer::SvgRenderer(const std::string& path) : outPath(path) {}

void SvgRenderer::render(const std::vector<Polygon>& data) {
    std::ofstream svg(outPath);
    
    // ViewBox is centered at 0,0 since Stereographic projection 
    // radiates from the center.
    svg << "<svg xmlns='http://www.w3.org/2000/svg' viewBox='-300 -300 600 600' "
        << "style='background:#1a1a2e'>\n";
        
    for (const auto& poly : data) {
        svg << "<polyline fill='#e94560' stroke='#ffffff' stroke-width='0.2' points='";
        for (const auto& pt : poly.points) {
            // Note: SVG Y increases downwards, so we negate pt.y if needed,
            // but for a map, standard orientation is fine.
            svg << pt.x << "," << pt.y << " ";
        }
        svg << "' />\n";
    }
    
    svg << "</svg>";
}