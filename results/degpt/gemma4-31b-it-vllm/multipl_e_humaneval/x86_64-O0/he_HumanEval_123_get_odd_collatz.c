\*
undefined1 [16] get_sorted_collatz_odds(ulong param_1)
{
  undefined1 result_struct [16];
  ulong buffer_capacity = 0x10;
  ulong element_count = 0;
  ulong *odd_sequence = malloc(0x80); // Allocate initial buffer for sequence
  ulong current_value = start_value;

  // Generate Collatz sequence until it reaches 1
  while (current_value != 1) {
    // Only store odd numbers in the array
    if (current_value & 1) {
      // Dynamic resizing of the array if capacity is reached
      if (element_count == buffer_capacity) {
        odd_sequence = realloc(odd_sequence, buffer_capacity << 4);
        buffer_capacity *= 2;
      }
      odd_sequence[element_count++] = current_value;
    }
    // Collatz conjecture logic: 3n+1 if odd, n/2 if even
    current_value = (current_value & 1) ? (current_value * 3 + 1) : (current_value / 2);
  }

  // Ensure space for the final element (1) and append it
  if (element_count == buffer_capacity) {
    odd_sequence = realloc(odd_sequence, (buffer_capacity + 1) * 8);
  }
  odd_sequence[element_count++] = 1;

  // Sort the collected odd numbers and the final 1 using Insertion Sort
  for (ulong outer_idx = 1; outer_idx < element_count; outer_idx++) {
    long current_element = odd_sequence[outer_idx];
    ulong inner_idx = outer_idx;
    while (inner_idx > 0 && current_element < odd_sequence[inner_idx - 1]) {
      odd_sequence[inner_idx] = odd_sequence[inner_idx - 1];
      inner_idx--;
    }
    odd_sequence[inner_idx] = current_element;
  }

  // Pack the pointer to the sorted array and the element count into the return structure
  result_struct._0_8_ = (undefined8)odd_sequence;
  result_struct._8_8_ = (undefined8)element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_sorted_collatz_odds(ulong start_value)
{
  undefined1 result_struct [16];
  ulong buffer_capacity = 0x10;
  ulong element_count = 0;
  ulong *odd_sequence = malloc(0x80);
  ulong current_value = start_value;

  while (current_value != 1) {
    if (current_value & 1) {
      if (element_count == buffer_capacity) {
        odd_sequence = realloc(odd_sequence, buffer_capacity << 4);
        buffer_capacity *= 2;
      }
      odd_sequence[element_count++] = current_value;
    }
    current_value = (current_value & 1) ? (current_value * 3 + 1) : (current_value / 2);
  }

  if (element_count == buffer_capacity) {
    odd_sequence = realloc(odd_sequence, (buffer_capacity + 1) * 8);
  }
  odd_sequence[element_count++] = 1;

  for (ulong outer_idx = 1; outer_idx < element_count; outer_idx++) {
    long current_element = odd_sequence[outer_idx];
    ulong inner_idx = outer_idx;
    while (inner_idx > 0 && current_element < odd_sequence[inner_idx - 1]) {
      odd_sequence[inner_idx] = odd_sequence[inner_idx - 1];
      inner_idx--;
    }
    odd_sequence[inner_idx] = current_element;
  }

  result_struct._0_8_ = (undefined8)odd_sequence;
  result_struct._8_8_ = (undefined8)element_count;
  return result_struct;
}
