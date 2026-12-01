\*
undefined1 [16] generate_sorted_collatz_sequence(ulong param_1)
{
  void *sequence_buffer;
  long capacity;
  long count;
  undefined1 result_struct [16];
  
  count = 0; // Current element count
  capacity = 0x10; // Initial capacity
  sequence_buffer = malloc(0x80); // Allocate initial buffer (16 * 8 bytes)

  // Collatz conjecture sequence generation
  while (n != 1) {
    if ((n & 1) == 0) {
      n = n / 2; // Even: n = n / 2
    }
    else {
      // Dynamic array resize if capacity is reached
      if (capacity == count) {
        capacity *= 2;
        sequence_buffer = realloc(sequence_buffer, capacity << 4); // Double capacity (lVar2 * 16 bytes)
      }
      *(ulong *)((long)sequence_buffer + count * 8) = n; // Store current value
      count++;
      n = n * 3 + 1; // Odd: n = 3n + 1
    }
  }

  // Ensure space for the final element (1)
  if (capacity == count) {
    sequence_buffer = realloc(sequence_buffer, (count + 1) * 8);
  }
  *(long *)((long)sequence_buffer + count * 8) = 1; // Append final 1 to sequence
  
  ulong sort_index = 1; // Index for sorting
  while (1) {
    // If all elements are processed, return result structure
    if (count + 1 <= sort_index) {
      result_struct._8_8_ = count + 1; // Store sequence length
      result_struct._0_8_ = sequence_buffer;     // Store pointer to sequence
      return result_struct;
    }

    // Insertion sort implementation
    long current_val = *(long *)((long)sequence_buffer + sort_index * 8);
    long compare_index = sort_index - 1;
    while (compare_index >= 0) {
      long compare_val = *(long *)((long)sequence_buffer + compare_index * 8);
      if (compare_val <= current_val) break;
      // Shift elements to the right
      *(long *)((long)sequence_buffer + compare_index * 8 + 8) = compare_val;
      compare_index--;
    }
    // Insert the value into the sorted position
    *(long *)((long)sequence_buffer + compare_index * 8 + 8) = current_val;
    sort_index++;
  }
}
*\ 
 

undefined1 [16] generate_sorted_collatz_sequence(ulong n)
{
  void *sequence_buffer;
  long capacity;
  long count;
  undefined1 result_struct [16];
  
  count = 0;
  capacity = 0x10;
  sequence_buffer = malloc(0x80);
  while (n != 1) {
    if ((n & 1) == 0) {
      n = n / 2;
    }
    else {
      if (capacity == count) {
        capacity *= 2;
        sequence_buffer = realloc(sequence_buffer, capacity << 4);
      }
      *(ulong *)((long)sequence_buffer + count * 8) = n;
      count++;
      n = n * 3 + 1;
    }
  }
  if (capacity == count) {
    sequence_buffer = realloc(sequence_buffer, (count + 1) * 8);
  }
  *(long *)((long)sequence_buffer + count * 8) = 1;
  
  ulong sort_index = 1;
  while (1) {
    if (count + 1 <= sort_index) {
      result_struct._8_8_ = count + 1;
      result_struct._0_8_ = sequence_buffer;
      return result_struct;
    }
    long current_val = *(long *)((long)sequence_buffer + sort_index * 8);
    long compare_index = sort_index - 1;
    while (compare_index >= 0) {
      long compare_val = *(long *)((long)sequence_buffer + compare_index * 8);
      if (compare_val <= current_val) break;
      *(long *)((long)sequence_buffer + compare_index * 8 + 8) = compare_val;
      compare_index--;
    }
    *(long *)((long)sequence_buffer + compare_index * 8 + 8) = current_val;
    sort_index++;
  }
}
