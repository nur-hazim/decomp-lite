\*
undefined1 [16] get_sorted_collatz_sequence(ulong param_1)
{
  long *sequence;
  long current_size = 0; // Current element count
  long capacity = 0x10; // Current capacity
  undefined1 result_struct [16];

  sequence = malloc(0x80); // Initial allocation (128 bytes)
  
  // Base case: if input is 1, return array containing only 1
  if (start_value == 1) {
    sequence[0] = 1;
    result_struct._0_8_ = sequence; // Store pointer to array
    result_struct._8_8_ = 1;    // Store array size
    return result_struct;
  }

  // Collatz conjecture sequence generation
  while (start_value != 1) {
    if (start_value & 1) { // If odd
      do {
        // Dynamic resizing of array if capacity is reached
        if (current_size == capacity) {
          capacity *= 2;
          sequence = realloc(sequence, capacity << 4);
        }
        sequence[current_size++] = start_value;
        start_value = start_value * 3 + 1; // 3n + 1 step
      } while (start_value & 1);
    }
    start_value /= 2; // Even step
  }

  // Final resize to fit exact size and add the terminal 1
  if (current_size == capacity) {
    sequence = realloc(sequence, (current_size + 1) * 8);
  }
  sequence[current_size++] = 1;

  // Insertion Sort to order the generated sequence
  for (long i = 1; i < current_size; i++) {
    long key = sequence[i];
    long j = i - 1;
    while (j >= 0 && sequence[j] > key) {
      sequence[j + 1] = sequence[j];
      j--;
    }
    sequence[j + 1] = key;
  }

  // Return structure containing the sorted array pointer and its length
  result_struct._0_8_ = sequence;
  result_struct._8_8_ = current_size;
  return result_struct;
}
*\ 
 

undefined1 [16] get_sorted_collatz_sequence(ulong start_value)
{
  long *sequence;
  long current_size = 0;
  long capacity = 0x10;
  undefined1 result_struct [16];

  sequence = malloc(0x80);
  if (start_value == 1) {
    sequence[0] = 1;
    result_struct._0_8_ = sequence;
    result_struct._8_8_ = 1;
    return result_struct;
  }

  while (start_value != 1) {
    if (start_value & 1) {
      do {
        if (current_size == capacity) {
          capacity *= 2;
          sequence = realloc(sequence, capacity << 4);
        }
        sequence[current_size++] = start_value;
        start_value = start_value * 3 + 1;
      } while (start_value & 1);
    }
    start_value /= 2;
  }

  if (current_size == capacity) {
    sequence = realloc(sequence, (current_size + 1) * 8);
  }
  sequence[current_size++] = 1;

  for (long i = 1; i < current_size; i++) {
    long key = sequence[i];
    long j = i - 1;
    while (j >= 0 && sequence[j] > key) {
      sequence[j + 1] = sequence[j];
      j--;
    }
    sequence[j + 1] = key;
  }

  result_struct._0_8_ = sequence;
  result_struct._8_8_ = current_size;
  return result_struct;
}
