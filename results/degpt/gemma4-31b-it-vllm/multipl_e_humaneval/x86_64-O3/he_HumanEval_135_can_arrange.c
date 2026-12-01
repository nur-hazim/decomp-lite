long find_first_increasing_index(long array, ulong length)
{
  // Ensure there are at least two elements to compare
  if (length > 1) {
    long index = length - 1;
    // Initialize prev with the last element of the array
    long previous_value = *(long *)(array + (length - 1) * 8);
    
    do {
      // Access current element moving backwards through the array
      long current_value = *(long *)(array + index * 8);
      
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
