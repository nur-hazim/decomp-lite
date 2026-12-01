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
        // is reconstructed here to maintain semantic behavior
        if (!(is_ascending | is_descending)) break; 
      }
      if (index == length - 1) {
        return is_descending | is_ascending;
      }
    }
  }
  return true; //fixed
} //fixed
