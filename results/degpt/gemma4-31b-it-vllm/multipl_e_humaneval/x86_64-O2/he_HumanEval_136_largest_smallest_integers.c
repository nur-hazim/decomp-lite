int * analyze_sequence(int *result_buffer, long *input_array, long array_length, undefined8 unused_4, undefined8 unused_5, long unused_6)
{
  int has_nonzero_flag = 0;
  int trend_parity_flag = 0;
  long min_nonzero_val = 0;
  long current_val = 0;
  long prev_val = 0;
  bool bVar4 = 0;
  bool bVar5 = false;

  // Check if the input array length is non-zero
  if (param_3 != 0) {
    long *end = param_2 + param_3;
    while (param_2 != end) {
      current_val = *param_2;
      
      // Terminate loop if a negative value is encountered
      if (current_val < 0) {
        param_2++;
        break;
      }
      
      // Track the minimum non-zero value found in the array
      if (current_val != 0) {
        if (!bVar4 || current_val < in_R10) {
          in_R10 = current_val;
        }
        bVar4 = 1;
      }
      
      prev_val = current_val;
      param_2++;
      
      if (param_2 == end) break;
      
      // Logic to determine sequence trend/parity (bVar5)
      if (bVar5 || prev_val < *param_2) {
        bVar5 = !bVar5;
        param_2++;
      } else {
        bVar5 = true;
        param_2++;
      }
    }
    // Convert boolean flags to integer values (0 or 2)
    iVar7 = (int)bVar5 * 2;
    iVar6 = (int)bVar4 * 2;
  }

  // Store results into the output structure/array (param_1)
  param_1[0xe] = iVar6;
  param_1[0] = iVar7;
  *(long *)(param_1 + 2) = prev_val;
  
  // Zero out padding/unused fields in the structure
  for (int i = 4; i <= 13; i++) param_1[i] = 0;
  
  // Store the minimum non-zero value found
  *(long *)(param_1 + 0x10) = in_R10;
  
  // Zero out remaining trailing fields
  for (int i = 0x12; i <= 0x1b; i++) param_1[i] = 0;

  return param_1;
}
