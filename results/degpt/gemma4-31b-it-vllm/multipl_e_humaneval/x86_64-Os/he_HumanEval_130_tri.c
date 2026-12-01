void populate_sequence_array(long array_size)
{
  long *sequence_array;
  ulong index = 0;

  // Allocate memory for an array of longs based on the input size
  sequence_array = malloc((array_size + 1) * 8);
  if (sequence_array != NULL) {
    // Iterate through the array to populate values
    while ((long)index <= array_size) {
      if ((index & 1) == 0) {
        // Case for even indices: set value based on index shift
        sequence_array[index] = ((long)index >> 1) + 1;
      } else if (index == 1) {
        // Base case for the first odd index
        sequence_array[index] = 3;
      } else {
        // Case for odd indices > 1: calculate value based on previous elements and index
        sequence_array[index] = sequence_array[index - 2] + sequence_array[index - 1] + 1 + ((long)(index + 1) >> 1);
      }
      index++;
    }
  }
}
