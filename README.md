# Native Stereo Parser ❄️

A lightweight, zero-dependency C++ tool designed to parse binary ESRI Shapefiles and project them using the **Polar Stereographic** projection system.

## About the Project

This project explores the mathematics of azimuthal projections. The **Stereographic Projection** is a conformal mapping that projects a sphere onto a plane. It is the standard for mapping polar regions (Arctic and Antarctic) because it preserves angles and shapes of small areas, making it essential for navigation and meteorology in high-latitude zones.

Built from scratch without heavy GIS libraries like GDAL or PROJ, this tool focuses on:

1. **Binary Data Parsing**: Directly reading `.shp` files, handling Big/Little Endian conversions, and navigating ESRI record headers.
2. **Conformal Geometry**: Implementing the perspective projection from the South Pole onto a plane tangent to the North Pole.
3. **Vector Visualization**: Generating SVGs centered on the origin  to capture the radial symmetry of the Earth as seen from above.

## Features

* **Dependency-Free**: Pure C++17 using only standard headers (`<cmath>`, `<vector>`, `<fstream>`).
* **North Pole Perspective**: Specifically optimized to render the Northern Hemisphere with the Pole at the center.
* **Radial Scaling**: Transforms spherical coordinates into a flat plane where the distance from the center is defined by .
* **Manual SHP Parser**: Handles the ESRI Shapefile technical specification (Type 5: Polygon) at the byte level.
* **Custom Styling**: Generates clean, high-contrast SVGs suitable for data visualization.

## Getting Started

### Prerequisites

* A C++17 compatible compiler (GCC, Clang, or MSVC).
* **CMake** (version 3.10 or higher).

### Compilation

```bash
mkdir build && cd build
cmake ..
make

```

### Usage

```bash
# Convert a world or polar shapefile to a Stereographic SVG
./stereo_parser world.shp world_stereo.svg

```

## How it Works (The Math)

The Stereographic projection is **conformal**, meaning it preserves the angles at which curves intersect.

* **Origin**: The North Pole  is mapped to the center  of the SVG.
* **The Projection**: Imagine a light source at the South Pole projecting every point on the Earth's surface onto a paper touching the North Pole.
* **Distortion**: While shapes are preserved locally, the scale increases as we move further away from the central pole.
* **SVG Viewport**: The renderer uses a centered `viewBox` (e.g., `-300 -300 600 600`) to ensure the radial symmetry of the projection is displayed correctly.

*Note: This projection is ideal for datasets covering the Northern Hemisphere. Points near the South Pole will project toward infinity.*

## Sample Output
![Mercator Projection Result](output/world_stereo.svg)