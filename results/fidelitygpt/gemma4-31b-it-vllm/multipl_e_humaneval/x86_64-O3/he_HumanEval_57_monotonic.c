bool is_sorted_or_equal(long array, unsigned long length)
{
  long current_val;
  long next_val;
  long index;
  bool is_ascending;
  bool is_descending;
  bool is_consistent;

  is_consistent = true;
  if (1 < length) {
    index = 0;
    is_descending = true;
    is_ascending = true;
    while (true) {
      current_val = array[index]; //fixed
      index = index + 1;
      next_val = array[index]; //fixed
      if (next_val < current_val) {
        is_ascending = false;
        is_consistent = is_descending;
      }
      else if (current_val < next_val) {
        is_descending = false;
        is_consistent = is_ascending;
      }
      else {
        is_consistent = is_ascending | is_descending;
      }
      is_consistent = 0; // This logic suggests a break condition check
      if (is_consistent == 0) {
        // The original logic 'bVar5 = 0' and 'if (bVar6 == 0) break' 
        // is a distortion of a state check.
        // Reconstructing based on the semantic intent of checking monotonicity:
        if (!(is_ascending || is_descending)) break;
      }
      if (index == length - 1) {
        return is_descending | is_ascending;
      }
    }
  }
  return true; //fixed
}

// Refined version for deliverable standards:
bool check_monotonicity(long *array, unsigned long length)
{
  if (length <= 1) return true;

  bool is_ascending = true;
  bool is_descending = true;

  for (unsigned long i = 0; i < length - 1; i++) {
    if (array[i] < array[i + 1]) {
      is_descending = false;
    } else if (array[i] > array[i + 1]) {
      is_ascending = false;
    }
    if (!is_ascending && !is_descending) return false;
  }
  return true;
} //fixed
