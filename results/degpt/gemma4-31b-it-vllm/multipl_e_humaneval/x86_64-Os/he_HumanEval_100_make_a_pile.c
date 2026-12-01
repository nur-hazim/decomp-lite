void populate_linear_array(long array_size)
{
  // Allocate memory for an array of longs based on the input size
  long *data_array = malloc(array_size * 8);
  
  // Check if memory allocation was successful
  if (data_array != (void *)0) {
    // Populate the array using a linear formula
    for (long index = 0; index < array_size; index++) {
      data_array[index] = index * 2 + array_size;
    }
  }
}
