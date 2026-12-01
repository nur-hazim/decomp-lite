uint * FUN_001010f9(uint *out_buffer, long data_array, ulong count)
{
  long current_val;
  bool has_initialized;
  bool is_updated;
  long min_val;
  long max_val;
  ulong i;
  uint temp_buffer[14]; // Fixed size based on loop 0xe
  long result_val;

  if (count > 1) {
    i = 0;
    has_initialized = false;
    min_val = 0;
    max_val = 0;
    is_updated = false;

    do {
      current_val = data_array[i]; // fixed I1
      if (has_initialized && (current_val < min_val || current_val > max_val)) { // fixed I3
        if (current_val < min_val) {
          min_val = current_val;
        }
        if (current_val > max_val) {
          max_val = current_val;
        }
        is_updated = true;
      }
      i++;
      has_initialized = true;
      max_val = current_val; // Simplified logic based on loop behavior
    } while (i != count);

    for (i = 0; i < 14; i++) { // fixed I4
      temp_buffer[i] = 0; // fixed I4
    }
    
    temp_buffer[0] = is_updated ? 0 : 2; // fixed I4
    result_val = is_updated ? min_val : 0; // fixed I4
    temp_buffer[1] = (uint)result_val; // fixed I4
  }

  for (i = 0; i < 14; i++) { // fixed I1, I4
    out_buffer[i] = temp_buffer[i]; // fixed I1
  }

  return out_buffer;
} // fixed I5 (Removed redundant trailing code blocks)
