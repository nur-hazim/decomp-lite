void sort_float_array(long input_buffer)
{
  float min_element = 0.0;      // Stores the smallest element (index 0)
  float sorted_elements[7];      // Stores subsequent sorted elements (indices 1-7)
  long buffer_offset = 0;            // Offset pointer for input buffer
  long element_count = 0;            // Current count of elements processed

  // Initialize the sorted list with the first element from the input buffer
  min_element = *(float *)(input_buffer + buffer_offset);
  buffer_offset += 4;

  do {
    // Fetch the next element to be inserted into the sorted list
    float current_value = *(float *)(input_buffer + buffer_offset);
    long insertion_index = element_count;
    int is_inserted = 0;

    // Search backwards through the sorted list to find the insertion point
    do {
      // Resolve pointer to current element being compared
      float *compare_ptr = (insertion_index == 0) ? &min_element : &sorted_elements[insertion_index - 1];
      
      if (*compare_ptr < current_value) {
        // Shift elements to the right to make room for the new value
        if (insertion_index == element_count) {
          // Element is the largest; no shift needed
        } else {
          memmove(&sorted_elements[insertion_index], &sorted_elements[insertion_index], (element_count - insertion_index) * 4);
        }
        
        // Insert the element at the identified position
        if (insertion_index == 0) min_element = current_value;
        else sorted_elements[insertion_index - 1] = current_value;
        
        is_inserted = 1;
        break;
      }
      insertion_index--;
    } while (insertion_index != -1);

    // If no element was smaller, the new value is the new minimum
    if (!is_inserted) {
      memmove(&sorted_elements[0], &min_element, element_count * 4);
      min_element = current_value;
    }

    element_count++;      // Increment processed count
    buffer_offset += 4;   // Advance input buffer offset
  } while (element_count < 8); // Process a total of 8 elements
}
