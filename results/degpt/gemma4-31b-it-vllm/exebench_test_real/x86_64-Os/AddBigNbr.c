void add_big_ints(int *array_a, int *array_b, uint *result_array)
{
  // Calculate the sum of the first elements
  int low_sum = *array_a + *array_b;
  
  // Store the lower 31 bits of the first sum into the result
  *result_array = low_sum & 0x7fffffff;
  
  // Calculate the sum of the second elements, adjust for the carry/sign bit from the first sum, 
  // and store the lower 31 bits into the second result element
  result_array[1] = (array_a[1] + array_b[1]) - (low_sum >> 0x1f) & 0x7fffffff;
}
