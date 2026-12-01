long calculate_combination_sum(long n)
{
  long part1;
  long part2;
  long total_sum;
  
  part1 = (n + 1) / 3;
  part2 = n - part1;
  total_sum = 0;
  if (n > 7) {
    total_sum = ((part1 - 1) * part1 * (part1 - 2)) / 6;
  }
  if (part2 > 2) {
    total_sum = total_sum + ((part2 - 1) * part2 * (part2 - 2)) / 6;
  }
  return total_sum;
} //fixed
