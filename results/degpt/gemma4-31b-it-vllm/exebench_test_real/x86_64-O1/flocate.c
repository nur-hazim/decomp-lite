int find_boundary_index(float target, float *array, int size)
{
  int unused_var = 0;

  // Check if the target value matches the first element of the array
  if (target == *array) {
    return 0;
  }
  
  // Check if the target value matches the last element of the array
  if (target == array[size - 1]) {
    return size - 2;
  }

  // Return -1 if the target value is not found at the boundaries
  return -1;
}
