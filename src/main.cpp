#include "utils.hpp"

int main() {
  unsigned int width = 400;
  unsigned int height = 400;

  unsigned int* pixel = new unsigned int[width * height * 3];

  // Assuming row-based indexing
  auto idx = [](unsigned int row, unsigned int col, unsigned int channel, unsigned int width) { return (row * width + col) * 3 + channel; };

  for (unsigned int r = 0; r < height; ++r)
    for (unsigned int c = 0; c < width; ++c) {
      auto red = double(r) / (height - 1);
      auto green = double(c) / (width - 1);
      auto blue = 0.0;

      pixel[idx(r, c, 0, width)] = (unsigned int)(red * 255.999) % 256;
      pixel[idx(r, c, 1, width)] = (unsigned int)(green * 255.999) % 256;
      pixel[idx(r, c, 2, width)] = (unsigned int)(blue * 255.999) % 256;
    }

  write_image("render.ppm", pixel, width, height);

  delete[] pixel;
}
