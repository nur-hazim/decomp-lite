ulong calculate_combination_sum(long n)
{
  ulong result;
  long part1;
  long part2;
  
  part1 = (n + 1) / 3;
  result = 0;
  part2 = n - part1;
  if (n > 7) {
    result = (ulong)((part1 - 2) * (part1 - 1) * part1) / 6;
  }
  if (part2 > 2) {
    result = result + (ulong)((part2 - 1) * part2 * (part2 - 2)) / 6;
  }
  return result;
} //fixed
