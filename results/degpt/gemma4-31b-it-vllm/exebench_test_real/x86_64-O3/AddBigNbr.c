void add_31bit_integers(int *input_a, int *input_b, uint *result)
{
  // Calculate the sum of the first elements
  int low_sum = *input_a + *input_b;
  
  // Store the lower 31 bits of the sum in the first output element
  *result = low_sum & 0x7fffffff;
  
  // Calculate the sum of the second elements, adjust for the carry/sign bit 
  // from the first addition, and store the lower 31 bits in the second output element
  result[1] = (input_a[1] + input_b[1]) - (low_sum >> 31) & 0x7fffffff;
}
