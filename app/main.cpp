#include "../include/Grid3D.hpp"
#include "../include/Vector3i.hpp"
#include <iostream>

int main() {

  // Create a 20 x 20 x 10 environment
  Grid3D grid(20, 20, 10);

  Vector3i start(0, 0, 0);
  Vector3i goal(10, 8, 5);

  grid.setObstacle(Vector3i(3, 2, 1));
  grid.setObstacle(Vector3i(3, 2, 2));
  grid.setObstacle(Vector3i(3, 2, 3));

  // Check positions
  std::cout << grid.isOccupied(start) << '\n';
  std::cout << grid.isOccupied(Vector3i(3, 2, 2)) << '\n';

  return 0;
}
