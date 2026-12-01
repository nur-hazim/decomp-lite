void transform_coordinates(float *coords)
{
  // Calculate differences and sums of pairs
  float diff_xy = *coords - coords[1];    // x - y
  float diff_zw = coords[2] - coords[3];  // z - w
  float sum_xy = *coords + coords[1];    // x + y
  float sum_zw = coords[2] + coords[3];  // z + w

  // Reassign values based on combined sums and differences
  *coords = sum_xy + sum_zw;               // (x + y) + (z + w)
  coords[2] = sum_xy - sum_zw;             // (x + y) - (z + w)
  coords[1] = diff_xy + diff_zw;             // (x - y) + (z - w)
  coords[3] = diff_xy - diff_zw;             // (x - y) - (z - w)
}
