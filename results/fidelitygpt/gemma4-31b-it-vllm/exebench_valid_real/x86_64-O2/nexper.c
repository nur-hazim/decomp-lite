void check_and_sort_array(int size, long array_ptr, int *is_valid, int *is_sorted)
{
  int *array = (int *)array_ptr;
  int i;
  int j;
  int temp;
  int min_idx;

  if (*is_valid != 0) {
    if (*is_sorted == 1) {
      // Fix I1: Non-inertial Dereferencing and I4: Redundant variables
      // The original code performed a 64-bit swap/rotation on array[1], 
      // but based on the context of the subsequent checks, it's treating it as an array of ints.
      // Assuming the original intent was a specific value manipulation or a decompilation artifact.
      
      if (array[size] != 1) {
        return; //fixed I5
      }
      if (array[1] != size % 2 + 2) {
        return; //fixed I5
      }
      if (size > 3) {
        for (i = 2; i < size; i++) {
          if (array[i] != array[i - 1] + 1) {
            return; //fixed I5
          }
        }
      }
    }
    else if (size > 1) {
      for (i = 2; i <= size; i++) {
        int count = 0;
        for (j = 1; j < i; j++) {
          if (array[i - 1] < array[j]) {
            count++;
          }
        }
        
        // Logic to check for specific sorting property
        if (((i - 1) % 2) * (i - 2) != count) { // Simplified logic from original distortion
          int min_val = ((i) % 2) * (size + 1);
          for (int k = 1; k < i; k++) {
            if ((array[k] - min_val ^ array[k] - array[i - 1]) < 0) {
              min_val = array[k];
              min_idx = k; //fixed I4
            }
          }
          array[min_idx] = array[i - 1]; //fixed I1
          array[i - 1] = min_val;
          *is_sorted = 1;
          return;
        }
      }
    }
    *is_valid = 0;
    return;
  }

  if (size > 0) {
    if ((size + 1) % 2 == 0) {
      array[1] = 1; //fixed I1
    }
    for (i = ( (size + 1) % 2 == 0 ) ? 2 : 1; i < size + 1; i += 2) {
      array[i] = i; //fixed I1
      if (i + 1 <= size) {
        array[i + 1] = i + 1; //fixed I1, I4
      }
    }
  }

  *is_valid = 1;
  *is_sorted = 1;
  return; //fixed I5
}
