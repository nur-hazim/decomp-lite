int factorize_number(uint number_to_factor, long factors_buffer)
{
  int factor_count = 0; // Counter for the number of factors found
  int remaining_value = (int)number_to_factor; // Value to be factorized
  // List of prime divisors to check first
  int prime_divisors[] = {0x35, 0x2f, 0x2b, 0x29, 0x25, 0x1f, 0x1d, 0x17, 0x13, 0x11, 0xd, 0xb};

  // Trial division using the predefined divisors list
  for (int i = 0; i < 12; i++) {
    while (remaining_value != 0 && remaining_value % prime_divisors[i] == 0) {
      remaining_value /= prime_divisors[i];
      *(undefined4 *)(factors_buffer + (long)factor_count * 4) = prime_divisors[i]; // Store factor in output buffer
      factor_count++;
    }
  }

  // Extract factors of 8 (2^3) using bitwise shifts
  while (remaining_value != 0 && (remaining_value & 7) == 0) {
    if (remaining_value < 0) remaining_value += 7;
    remaining_value >>= 3;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 8;
    factor_count++;
  }

  // Extract factors of 7
  while (remaining_value != 0 && remaining_value % 7 == 0) {
    remaining_value /= 7;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 7;
    factor_count++;
  }

  // Extract factors of 5
  while (remaining_value != 0 && remaining_value % 5 == 0) {
    remaining_value /= 5;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 5;
    factor_count++;
  }

  // Extract factors of 4 (2^2) using bitwise shifts
  while (remaining_value != 0 && (remaining_value & 3) == 0) {
    if (remaining_value < 0) remaining_value += 3;
    remaining_value >>= 2;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 4;
    factor_count++;
  }

  // Extract factors of 3
  while (remaining_value != 0 && remaining_value % 3 == 0) {
    remaining_value /= 3;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 3;
    factor_count++;
  }

  // Extract factors of 2
  while (remaining_value != 0 && (remaining_value & 1) == 0) {
    remaining_value /= 2;
    *(undefined4 *)(factors_buffer + (long)factor_count * 4) = 2;
    factor_count++;
  }

  // Handle remaining large prime factors using a 6k +/- 1 optimization
  if (remaining_value > 0x1f) {
    int k_index = 2;
    while (remaining_value > 1) {
      int candidate_6k_minus_1 = k_index * 6 - 1; // Check 6k - 1
      int candidate_6k_plus_1 = k_index * 6 + 1; // Check 6k + 1
      while (remaining_value % candidate_6k_minus_1 == 0) {
        *(int *)(factors_buffer + (long)factor_count * 4) = candidate_6k_minus_1;
        remaining_value /= candidate_6k_minus_1;
        factor_count++;
      }
      while (remaining_value % candidate_6k_plus_1 == 0) {
        *(int *)(factors_buffer + (long)factor_count * 4) = candidate_6k_plus_1;
        remaining_value /= candidate_6k_plus_1;
        factor_count++;
      }
      k_index++;
    }
  }

  return factor_count; // Return total number of factors found
}
