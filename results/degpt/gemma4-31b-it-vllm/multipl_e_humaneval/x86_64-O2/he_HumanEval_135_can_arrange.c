long find_first_increasing_index(long array_ptr, ulong array_size)
{
  // Check if the array has at least two elements to compare
  if (array_size > 1) {
    long index = array_size - 1;
    // Initialize prev with the last element of the array
    long previous_value = *(long *)(array_ptr + (array_size - 1) * 8);
    
    do {
      // Access current element moving backwards from the end
      long current_value = *(long *)(array_ptr + index * 8);
      
      // Return the index of the first element that is smaller than the one following it
      if (previous_value < current_value) {
        return index;
      }
      
      // Update prev for the next iteration
      previous_value = current_value;
      index--;
    } while (index != 0);
  }
  
  // Return -1 if no such element is found or array is too small
  return -1;
}
