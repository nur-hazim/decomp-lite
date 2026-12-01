\*
undefined1 [16] generate_sorted_collatz(ulong param_1)
{
  undefined8 *sequence;
  long count;
  long capacity;
  ulong total_elements;
  undefined1 result_struct [16];

  // Allocate initial buffer for the sequence
  sequence = malloc(0x80);
  
  if (n == 1) {
    // Handle base case where input is 1
    *sequence = 1;
    total_elements = 1;
  }
  else {
    count = 0;      // Current element index
    capacity = 0x10;   // Current capacity
    
    // Generate Collatz conjecture sequence
    do {
      while ((n & 1) != 0) { // While number is odd
        // Dynamic resizing of the buffer if capacity is reached
        if (capacity == count) {
          capacity *= 2;
          sequence = realloc(sequence, capacity << 4);
        }
        sequence[count++] = n;
        n = n * 3 + 1; // 3n + 1
      }
      n /= 2; // Divide by 2 if even
    } while (n != 1);

    // Final capacity check and append the terminal 1
    if (capacity == count) {
      sequence = realloc(sequence, capacity * 8 + 8);
    }
    total_elements = count + 1;
    sequence[count] = 1;

    // Sort the resulting sequence using Insertion Sort
    if (total_elements > 1) {
      for (capacity = 0; capacity != count; capacity++) {
        long current_val = sequence[capacity + 1];
        long j = capacity;
        while (j >= 0 && (long)sequence[j] > current_val) {
          sequence[j + 1] = sequence[j];
          j--;
        }
        sequence[j + 1] = current_val;
      }
    }
  }
  
  // Pack the pointer to the array and the element count into the return structure
  result_struct._0_8_ = sequence;
  result_struct._8_8_ = total_elements;
  return result_struct;
}
*\ 
 

undefined1 [16] generate_sorted_collatz(ulong n)
{
  undefined8 *sequence;
  long count;
  long capacity;
  ulong total_elements;
  undefined1 result_struct [16];

  sequence = malloc(0x80);
  if (n == 1) {
    *sequence = 1;
    total_elements = 1;
  }
  else {
    count = 0;
    capacity = 0x10;
    do {
      while ((n & 1) != 0) {
        if (capacity == count) {
          capacity *= 2;
          sequence = realloc(sequence, capacity << 4);
        }
        sequence[count++] = n;
        n = n * 3 + 1;
      }
      n /= 2;
    } while (n != 1);

    if (capacity == count) {
      sequence = realloc(sequence, capacity * 8 + 8);
    }
    total_elements = count + 1;
    sequence[count] = 1;

    if (total_elements > 1) {
      for (capacity = 0; capacity != count; capacity++) {
        long current_val = sequence[capacity + 1];
        long j = capacity;
        while (j >= 0 && (long)sequence[j] > current_val) {
          sequence[j + 1] = sequence[j];
          j--;
        }
        sequence[j + 1] = current_val;
      }
    }
  }
  result_struct._0_8_ = sequence;
  result_struct._8_8_ = total_elements;
  return result_struct;
}
