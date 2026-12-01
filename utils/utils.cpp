#include "utils.hpp"

#include <fstream>
#include <stdexcept>

void utils::savePGM(const Grid &grid, const std::string &filename, int scale) {
  if (scale <= 0) {
    throw std::invalid_argument("Scale must be greater than 0");
  }

  std::ofstream file(filename);

  if (!file) {
    throw std::runtime_error("Failed to open image file");
  }

  int width = grid.getWidth();
  int height = grid.getHeight();

  file << "P2\n";
  file << width * scale << " " << height * scale << "\n";
  file << "255\n";

  for (int y = height * scale - 1; y >= 0; y--) {
    for (int x = 0; x < width * scale; x++) {
      int sourceX = x / scale;
      int sourceY = y / scale;

      int brightness = grid.getPixel(Point(sourceX, sourceY)) ? 0 : 255;

      file << brightness << ' ';
    }

    file << '\n';
  }

  if (!file) {
    throw std::runtime_error("Failed to write image file");
  }
}