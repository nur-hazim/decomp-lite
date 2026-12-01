void calculate_weighted_value(int accumulator, int factor_a, int factor_b, int *result)
{
  // Adjust param_2 and param_3 based on the value of param_2
  if (factor_a < 3) {
    factor_a += 9;
    factor_b += 99;
  }
  else {
    factor_a -= 3;
    factor_b += 100;
  }

  // Calculate a weighted sum and add it to param_1
  accumulator += (factor_a * 0x99 + 2) / 5 + (factor_b * 0x5b5) / 4;
  
  // Determine the final value for the output pointer param_4 based on a threshold
  if (accumulator - 0x8e72 > 0x3b) {
    *result = accumulator - 0x8e73;
  }
  else {
    *result = accumulator - 0x8e72;
  }
}
