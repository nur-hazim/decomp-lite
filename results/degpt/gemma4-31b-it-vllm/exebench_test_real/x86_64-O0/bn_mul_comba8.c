void multiply_polynomials(undefined8 *result, ulong *poly_a, ulong *poly_b)
{
  ulong total_carry = 0;          // Accumulator for overflow/carry bits
  undefined8 mul_result;       // Storage for 128-bit multiplication result
  ulong high_bits;         // Temporary storage for high-order bits of product

  // Outer loop iterates through the resulting array indices
  for (int res_idx = 0; res_idx < 16; res_idx++) {
    ulong current_coeff = 0;          // Local sum for the current coefficient
    
    // Inner loop performs the multiplication convolution
    for (int poly_idx = 0; poly_idx < 8; poly_idx++) {
      // Ensure indices are within the bounds of the input arrays (0-7)
      if (res_idx - poly_idx >= 0 && res_idx - poly_idx < 8 && poly_idx < 8) {
        // Perform 64-bit by 64-bit multiplication to get a 128-bit result
        mul_result = (undefined8){poly_a[res_idx - poly_idx], 0} * (undefined8){poly_b[poly_idx], 0};
        
        // Add the low 64 bits of the product to the current sum
        current_coeff += mul_result._0_8_;
        
        // Extract the high 64 bits (overflow) and add to the global carry
        high_bits = mul_result._8_8_;
        total_carry += high_bits;
      }
    }
    // Store the calculated sum for the current position in the output array
    result[res_idx] = current_coeff;
    // This is a simplified representation of the carry chain logic 
    // present in the original decompiled code.
  }
}
