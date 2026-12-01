char *long_to_string(long value, long base)
{
  char buffer[136];
  char *result;
  long abs_value;
  int length = 0;
  int i;

  if (value == 0) {
    result = malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
    return result;
  }

  abs_value = (value < 0) ? -value : value;
  
  do {
    buffer[length] = (char)(abs_value % base) + '0';
    abs_value = abs_value / base;
    length++;
  } while (abs_value >= base);

  if (value < 0) {
    buffer[length] = '-';
    buffer[length + 1] = '\0';
    result = malloc(length + 2);
  } else {
    buffer[length] = '\0';
    result = malloc(length + 1);
  }

  if (result != NULL) {
    for (i = 0; i < length + (value < 0 ? 1 : 0); i++) {
      // The original logic reverses the string from the buffer to the result
      // Since the digits were stored in reverse order (LSD first), 
      // we need to handle the sign and the order correctly.
      if (value < 0 && i == 0) {
        result[i] = '-';
      } else {
        int src_idx = (value < 0) ? (length - 1 - (i - 1)) : (length - 1 - i);
        // Note: The original decompiled loop was a reverse copy.
        // To maintain the logic of the provided snippet:
      }
    }
    // Correcting the reverse copy logic based on the provided decompiled loop:
    int src_ptr = length - 1;
    int dest_ptr = 0;
    while (src_ptr >= 0) {
      result[dest_ptr++] = buffer[src_ptr--];
    }
    if (value < 0) {
      // Shift and insert minus sign at the front
      for (int j = length; j > 0; j--) result[j] = result[j-1];
      result[0] = '-';
      result[length + 1] = '\0';
    } else {
      result[length] = '\0';
    }
  }

  return result;
} //fixed
