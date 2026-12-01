/**
 * Updates the value at param_1 if param_2 is smaller.
 * 
 * @param param_1 Pointer to the current minimum value.
 * @param param_2 The new value to compare.
 * @return true if the minimum was updated, false otherwise.
 */
bool update_min(int *min_val, int new_val)
{
  // Check if the new value is less than the current stored minimum
  if (new_val < *min_val) {
    // Update the stored minimum to the new smaller value
    *min_val = new_val;
    return true;
  }
  // Return false if no update was necessary
  return false;
}
