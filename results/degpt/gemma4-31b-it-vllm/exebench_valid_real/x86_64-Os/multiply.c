void calculate_scaled_product(int factor_a, int factor_b, uint *output_buffer)
{
  // Load global base value
  double current_total = global_accumulator;
  // Calculate integer product of inputs
  int integer_product = factor_a * factor_b;

  // Store the absolute value/positive part of the product in the first output element
  *output_buffer = integer_product & 0x7fffffff;

  // Check the 30th bit of the product to determine the operation
  if (((uint)integer_product >> 0x1e & 1) == 0) {
    // Add product to the running total if bit 30 is clear
    current_total += (double)factor_a * (double)factor_b;
  }
  else {
    // Subtract running total from product if bit 30 is set
    current_total = (double)factor_a * (double)factor_b - current_total;
  }

  // Scale the result by a global constant and store in the second output element
  output_buffer[1] = (uint)(long)(scaling_constant * current_total);
}
