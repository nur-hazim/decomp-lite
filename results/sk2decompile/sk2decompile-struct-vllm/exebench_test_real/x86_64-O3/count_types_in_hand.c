void _get_num_of_neighbors(int *neighbors, int *num_of_neighbors) {
  *num_of_neighbors = 1;
  if (neighbors[3] != neighbors[1]) {
    *num_of_neighbors = 2;
  }
  if (neighbors[5] != neighbors[1] && neighbors[5] != neighbors[3]) {
    *num_of_neighbors = *num_of_neighbors + 1;
  }
  if (neighbors[7] != neighbors[1] && neighbors[7] != neighbors[3] &&
      neighbors[7] != neighbors[5]) {
    *num_of_neighbors = *num_of_neighbors + 1;
  }
  if (neighbors[9] != neighbors[1] && neighbors[9] != neighbors[3] &&
      neighbors[9] != neighbors[5] && neighbors[9] != neighbors[7]) {
    *num_of_neighbors = *num_of_neighbors + 1;
  }
}
