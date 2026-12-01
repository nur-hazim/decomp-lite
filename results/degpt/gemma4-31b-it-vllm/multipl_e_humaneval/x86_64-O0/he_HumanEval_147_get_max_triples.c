long calculate_combined_combinations(long total_n)
{
  long first_part_n;
  long total_combinations = 0;

  // Split param_1 into two parts: lVar1 (approx 1/3) and param_1 (approx 2/3)
  first_part_n = (total_n + 1) / 3;
  total_n -= first_part_n;

  // Calculate combinations (n choose 3) for the first part: n*(n-1)*(n-2)/6
  if (first_part_n > 2) {
    total_combinations += (first_part_n - 1) * first_part_n * (first_part_n - 2) / 6;
  }
  
  // Calculate combinations (n choose 3) for the second part: n*(n-1)*(n-2)/6
  if (total_n > 2) {
    total_combinations += (total_n - 1) * total_n * (total_n - 2) / 6;
  }

  return total_combinations;
}
