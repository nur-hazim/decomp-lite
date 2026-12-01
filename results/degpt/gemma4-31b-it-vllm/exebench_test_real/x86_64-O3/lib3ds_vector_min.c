void update_min_elements(float *min_values, float *current_values)
{
  // Compare and update the first element to the minimum value
  if (*current_values < *min_values) {
    *min_values = *current_values;
  }
  
  // Compare and update the second element to the minimum value
  if (current_values[1] < min_values[1]) {
    min_values[1] = current_values[1];
  }
  
  // Compare and update the third element to the minimum value
  if (current_values[2] < min_values[2]) {
    min_values[2] = current_values[2];
  }
  
  return;
}
