ulong check_array_monotonicity(long array_ptr, ulong array_len, undefined8 unused_1, undefined8 initial_high_flag, undefined8 initial_low_flag)
{
  ulong is_non_decreasing;
  ulong is_non_increasing;
  ulong index;
  ulong result_flags;
  long current_val;
  long next_val;
  byte combined_status;

  // Initialize return value based on param_5
  result_flags = CONCAT71((int7)((ulong)initial_low_flag >> 8), 1);
  
  // Process array if length is greater than 1
  if (array_len > 1) {
    index = 0; // Index counter
    is_non_decreasing = CONCAT71((int7)((ulong)0 >> 8), 1); 
    is_non_increasing = CONCAT71((int7)((ulong)initial_high_flag >> 8), 1);
    
    do {
      // Check if end of array is reached
      if (index >= array_len - 1) {
        result_flags = (ulong)((uint)is_non_increasing | (uint)is_non_decreasing);
        break;
      }
      
      // Load adjacent elements from the array
      current_val = *(long *)(array_ptr + index * 8);
      index++;
      next_val = *(long *)(array_ptr + index * 8);
      
      // Compare elements to update state flags (uVar3, uVar4)
      if (next_val < current_val) {
        is_non_increasing = 0;
      } else if (current_val < next_val) {
        is_non_decreasing = 0;
      } else {
        is_non_decreasing &= 0xffffffff;
      }
      
      // Update loop termination condition and temporary result
      combined_status = (byte)(is_non_increasing & 0xff) | (byte)is_non_decreasing;
      result_flags = CONCAT71((int7)((is_non_increasing & 0xffffffff) >> 8), combined_status);
      
    } while (combined_status != 0); // Continue until flags are cleared
  }
  
  // Return the lower 32 bits of the result
  return result_flags & 0xffffffff;
}
