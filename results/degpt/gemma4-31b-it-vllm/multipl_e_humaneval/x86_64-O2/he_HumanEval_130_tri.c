void generate_sequence(ulong size)
{
  void *sequence_array;
  ulong index = 0;

  // Validate input: ensure param_1 is non-negative
  if ((long)size < 0) {
    return;
  }

  // Allocate memory for an array of longs (8 bytes each) of size param_1 + 1
  sequence_array = malloc((size + 1) * 8);
  if (sequence_array == NULL) {
    return;
  }

  do {
    // Case 1: Even index
    if ((index & 1) == 0) {
      ((long *)sequence_array)[index] = ((long)index >> 1) + 1;
    } 
    // Case 2: Index is exactly 1
    else if (index == 1) {
      ((long *)sequence_array)[1] = 3;
    } 
    // Case 3: Odd index greater than 1
    else {
      // Calculate value based on two previous elements and current index
      ((long *)sequence_array)[index] = ((long *)sequence_array)[index - 2] + ((long *)sequence_array)[index - 1] + 1 + ((long)index >> 1);
    }

    // Exit loop once the array is filled up to param_1
    if (index == size) {
      return;
    }
    index++;
  } while (true);
}
