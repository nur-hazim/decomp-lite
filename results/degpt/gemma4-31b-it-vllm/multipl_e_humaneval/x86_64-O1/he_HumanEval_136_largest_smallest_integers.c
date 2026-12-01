int * find_min_pos_max_neg(int *result_buffer, long *input_array, long array_length)
{
  long min_pos = 0; // Smallest positive value found
  long max_neg = 0; // Largest negative value found
  int has_pos = 0;  // Flag: true if at least one positive value exists
  int has_neg = 0;  // Flag: true if at least one negative value exists

  if (array_length != 0) {
    long *end = input_array + array_length; // Calculate end pointer based on length
    do {
      long val = *input_array++;
      if (val < 0) {
        // Update max_neg if it's the first negative or larger than current max_neg
        if (!has_neg || val > max_neg) {
          max_neg = val;
        }
        has_neg = 1;
      } else if (val > 0) {
        // Update min_pos if it's the first positive or smaller than current min_pos
        if (!has_pos || val < min_pos) {
          min_pos = val;
        }
        has_pos = 1;
      }
    } while (input_array != end);
  }

  // Store negative result metadata: [0] = presence flag (scaled), [2-3] = value
  result_buffer[0] = has_neg * 2;
  *(long *)(result_buffer + 2) = max_neg;
  
  // Zero out padding/reserved space for negative result block
  for (int i = 4; i <= 13; i++) result_buffer[i] = 0;
  
  // Store positive result metadata: [14] = presence flag (scaled), [16-17] = value
  result_buffer[14] = has_pos * 2;
  *(long *)(result_buffer + 16) = min_pos;
  
  // Zero out padding/reserved space for positive result block
  for (int i = 18; i <= 27; i++) result_buffer[i] = 0;

  return result_buffer;
}
