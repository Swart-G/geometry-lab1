#ifndef LAB1_UTILS_H
#define LAB1_UTILS_H

#include "grid.hpp"
#include <string>

namespace utils {
void savePGM(const Grid& grid, const std::string& filename, int scale = 10);
};

#endif // LAB1_UTILS_H
