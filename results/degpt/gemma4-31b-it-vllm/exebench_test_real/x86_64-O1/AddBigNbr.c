void add_31bit_integers(int *array_a, int *array_b, uint *result_array)
{
  // Calculate the sum of the first elements
  int first_element_sum = *array_a + *array_b;
  
  // Store the lower 31 bits of the sum in the first output element
  *result_array = first_element_sum & 0x7fffffff;
  
  // Calculate the sum of the second elements, adjust for the carry/sign bit from the first sum, 
  // and store the lower 31 bits in the second output element
  result_array[1] = (array_a[1] + array_b[1]) - (first_element_sum >> 31) & 0x7fffffff;
}
