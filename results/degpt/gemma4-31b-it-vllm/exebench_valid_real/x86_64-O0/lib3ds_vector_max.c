void update_max_coordinates(long coords_a, long coords_b)
{
  // Iterate through three sets of float values (likely X, Y, Z coordinates)
  for (int axis_index = 0; axis_index < 3; axis_index++) {
    // Compare the float value at the current index of param_1 and param_2
    if (*(float *)(coords_a + axis_index * 4) < *(float *)(coords_b + axis_index * 4)) {
      // If param_2's value is greater, update param_1 with the value from param_2
      *(undefined4 *)(coords_a + axis_index * 4) = *(undefined4 *)(coords_b + axis_index * 4);
    }
  }
}
