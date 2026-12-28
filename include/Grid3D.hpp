#pragma once

#include "CellType.hpp"
#include "Vector3i.hpp"
#include <vector>

class Grid3D {

private:
  int width;
  int height;
  int depth;

  std::vector<CellType> cells;

public:
  Grid3D(int width, int height, int depth) {
    this->width = width;
    this->height = height;
    this->depth = depth;
    this->cells = std::vector<CellType>(width * height * depth, CellType::Free);
  }

  // Convert 3D coordinates to an index of a 1D array
  int toIndex(int x, int y, int z) const {
    return x + width * (y + height * z);
  }

  bool isInside(Vector3i position) const {
    return position.x >= 0 && position.x < width && position.y >= 0 &&
           position.y < height && position.z >= 0 && position.z < depth;
  }

  bool isOccupied(Vector3i position) const {
    if (!isInside(position)) {
      return true;
    }

    return cells[toIndex(position.x, position.y, position.z)] ==
           CellType::Occupied;
  }

  void setObstacle(Vector3i position) {
    if (!isInside(position)) {
      return;
    }

    cells[toIndex(position.x, position.y, position.z)] = CellType::Occupied;
  }

  void removeObstacle(Vector3i position) {
    if (!isInside(position)) {
      return;
    }

    cells[toIndex(position.x, position.y, position.z)] = CellType::Free;
  }
};
