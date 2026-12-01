ulong calculate_tetrahedral_sum(long input_value)
{
  // Calculate one-third of the input (rounded up)
  long first_third = (input_value + 1) / 3;
  // Calculate the remaining two-thirds
  long remaining_two_thirds = input_value - first_third;
  ulong total_sum = 0;

  // If input is greater than 7, calculate the tetrahedral number for lVar1 - 2
  if (input_value > 7) {
    total_sum = (ulong)((first_third - 2) * (first_third - 1) * first_third) / 6;
  }
  
  // If the remainder is greater than 2, add the tetrahedral number for lVar3 - 2
  if (remaining_two_thirds > 2) {
    total_sum += (ulong)((remaining_two_thirds - 2) * (remaining_two_thirds - 1) * remaining_two_thirds) / 6;
  }
  
  return total_sum;
}
