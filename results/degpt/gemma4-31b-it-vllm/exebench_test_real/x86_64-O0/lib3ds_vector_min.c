void min_vector_elements(long min_vec, long current_vec)
{
  // Iterate through three sets of float values (likely X, Y, Z coordinates)
  for (int axis_index = 0; axis_index < 3; axis_index++) {
    // Compare the float value at the current index of param_2 with param_1
    if (*(float *)(current_vec + axis_index * 4) < *(float *)(min_vec + axis_index * 4)) {
      // If param_2 value is smaller, update param_1 with the value from param_2
      *(undefined4 *)(min_vec + axis_index * 4) = *(undefined4 *)(current_vec + axis_index * 4);
    }
  }
}
