#include "utils.hpp"
#include <print>
#include <fstream>

int write_image(std::string filename, unsigned int* pixel, unsigned int width, unsigned int height) {
  std::ofstream f(filename.c_str());

  if (!f.is_open()) {
    std::print("Error! File cannot be opened.\n");
    return 1;
  }

  f << "P3\n";  // Image is savd in ASCII format.
  f << width << " " << height << "\n";
  f << "255\n";  // Max pixel value

  // Assuming row-based indexing
  auto idx = [](unsigned int row, unsigned int col, unsigned int channel, unsigned int width) { return (row * width + col) * 3 + channel; };

  // Write pixel data
  for (unsigned int r = 0; r < height; ++r) {
    for (unsigned int c = 0; c < width; ++c) {
      f << pixel[idx(r, c, 0, width)] << " " << pixel[idx(r, c, 1, width)] << " " << pixel[idx(r, c, 2, width)] << "\n";
    }
  }

  f.close();
  return 0;
}
