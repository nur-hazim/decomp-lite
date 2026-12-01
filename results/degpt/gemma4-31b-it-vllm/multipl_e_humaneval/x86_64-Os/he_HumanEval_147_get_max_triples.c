long calculate_tetrahedral_sum(long input_size)
{
  // Calculate the size of the first partition (approximately 1/3 of input)
  long first_partition_size = (input_size + 1) / 3;
  // Calculate the size of the remaining partition
  long second_partition_size = input_size - first_partition_size;
  long total_tetrahedral_sum = 0;

  // If first partition is large enough, calculate tetrahedral number: n(n-1)(n-2)/6
  if (input_size > 7) {
    total_tetrahedral_sum = (first_partition_size - 2) * (first_partition_size - 1) * first_partition_size / 6;
  }
  
  // If second partition is large enough, add its tetrahedral number to the total
  if (second_partition_size > 2) {
    total_tetrahedral_sum += (second_partition_size - 2) * (second_partition_size - 1) * second_partition_size / 6;
  }
  
  return total_tetrahedral_sum;
}
