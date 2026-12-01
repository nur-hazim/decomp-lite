\*
undefined1 [16] get_sorted_collatz_sequence(ulong param_1)
{
  long *sequence;
  long current_size; // Current element count
  long capacity; // Current capacity
  undefined1 result_struct [16];

  // Allocate initial buffer for the sequence
  sequence = malloc(0x80);
  
  // Handle base case where input is already 1
  if (start_value == 1) {
    sequence[0] = 1;
    result_struct._0_8_ = sequence;
    result_struct._8_8_ = 1;
    return result_struct;
  }

  current_size = 0;
  capacity = 0x10;
  
  // Generate Collatz conjecture sequence
  do {
    // While number is odd, apply 3n + 1
    while ((start_value & 1) != 0) {
      // Dynamic array resizing if capacity is reached
      if (current_size == capacity) {
        capacity = current_size * 2;
        sequence = realloc(sequence, current_size << 4);
      }
      sequence[current_size++] = start_value;
      start_value = start_value * 3 + 1;
    }
    // While number is even, divide by 2
    start_value = (long)start_value / 2;
  } while (start_value != 1);

  // Ensure space for the final element (1) and append it
  if (current_size == capacity) {
    sequence = realloc(sequence, (current_size + 1) * 8);
  }
  sequence[current_size++] = 1;

  // Sort the resulting sequence using Insertion Sort
  for (long i = 1; i < current_size; i++) {
    long val = sequence[i];
    long j = i - 1;
    while (j >= 0 && sequence[j] > val) {
      sequence[j + 1] = sequence[j];
      j--;
    }
    sequence[j + 1] = val;
  }

  // Return a structure containing the pointer to the sorted array and its length
  result_struct._0_8_ = sequence;
  result_struct._8_8_ = current_size;
  return result_struct;
}
*\ 
 

undefined1 [16] get_sorted_collatz_sequence(ulong start_value)
{
  long *sequence;
  long current_size;
  long capacity;
  undefined1 result_struct [16];

  sequence = malloc(0x80);
  if (start_value == 1) {
    sequence[0] = 1;
    result_struct._0_8_ = sequence;
    result_struct._8_8_ = 1;
    return result_struct;
  }

  current_size = 0;
  capacity = 0x10;
  do {
    while ((start_value & 1) != 0) {
      if (current_size == capacity) {
        capacity = current_size * 2;
        sequence = realloc(sequence, current_size << 4);
      }
      sequence[current_size++] = start_value;
      start_value = start_value * 3 + 1;
    }
    start_value = (long)start_value / 2;
  } while (start_value != 1);

  if (current_size == capacity) {
    sequence = realloc(sequence, (current_size + 1) * 8);
  }
  sequence[current_size++] = 1;

  for (long i = 1; i < current_size; i++) {
    long val = sequence[i];
    long j = i - 1;
    while (j >= 0 && sequence[j] > val) {
      sequence[j + 1] = sequence[j];
      j--;
    }
    sequence[j + 1] = val;
  }

  result_struct._0_8_ = sequence;
  result_struct._8_8_ = current_size;
  return result_struct;
}
