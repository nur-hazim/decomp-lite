void find_min_indices(int *input_array, undefined8 *min_markers)
{
  // Initialize min_val with the first element of the input array
  int min_val = input_array[0];

  // Iterate through the remaining 3 elements of the array
  for (long i = 1; i < 4; i++) {
    int current = input_array[i];
    
    if (current < min_val) {
      // New minimum found: reset previous markers and mark current index
      min_markers[0] = 0;
      min_markers[1] = 0;
      *(undefined4 *)((long)min_markers + (i * 4)) = 1;
      
      // Update the minimum value
      min_val = current;
    } else if (current == min_val) {
      // Value matches current minimum: mark this index as well
      *(undefined4 *)((long)min_markers + (i * 4)) = 1;
    }
  }
}
