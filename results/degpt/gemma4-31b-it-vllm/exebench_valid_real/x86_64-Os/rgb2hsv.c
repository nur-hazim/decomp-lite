void calculate_normalized_values(int val1, int val2, int val3, int *out_result, int *out_ratio, int *out_max)
{
  // Find the maximum value among the three input parameters
  int max = val3;
  if (val1 > max) max = val1;
  if (val2 > max) max = val2;

  // Handle case where all inputs are zero to avoid division by zero
  if (max == 0) {
    *out_max = 0;
    *out_result = 0;
    *out_ratio = 0;
    return;
  }

  // Find the minimum value among the three input parameters
  int min = val3;
  if (val1 < min) min = val1;
  if (val2 < min) min = val2;

  // Calculate the range (spread) of the input values
  int diff = max - min;
  int result;

  // Perform calculations only if there is a difference between max and min
  if (diff != 0) {
    if (val2 < val3) {
      if (max == val1) {
        result = ((val2 - val3) * 0x3c) / diff + 0x168;
      } else {
        if (val2 < max) {
          result = ((val1 - val2) * 0x3c) / diff + 0xf0;
        } else {
          result = ((val3 - val1) * 0x3c) / (val2 - min) + 0x78;
        }
      }
    } else {
      if (max == val1) {
        result = ((val2 - val3) * 600) / diff;
        *out_result = result;
      } else {
        if (val2 < max) {
          result = ((val1 - val2) * 0x3c) / diff + 0xf0;
        } else {
          result = ((val3 - val1) * 0x3c) / (val2 - min) + 0x78;
        }
      }
    }

    // Apply scaling factor based on specific input conditions
    if (max != val1 || val2 >= val3) {
      if (!(val2 >= val3 && max == val1)) {
        result = result * 10;
      }
    }
    
    // Assign the calculated result to the output pointer
    if (!(val2 >= val3 && max == val1)) {
      *out_result = result;
    }
  } else {
    *out_result = 0;
  }

  // Normalize the result to fit within the range [0, 0xe0f] (modulo 0xe10)
  if (*out_result < 0) {
    *out_result += 0xe10;
  }
  while (*out_result > 0xe0f) {
    *out_result -= 0xe10;
  }

  // Calculate a ratio based on the range relative to the maximum value
  *out_ratio = (diff * 0xff) / max;
  // Store the maximum value in the output pointer
  *out_max = max;
}
