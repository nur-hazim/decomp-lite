long calculate_partition_combinations(long total_elements)
{
  // Calculate partition sizes
  long first_partition_size = (total_elements + 1) / 3;
  long second_partition_size = total_elements - first_partition_size;
  long total_combinations = 0;

  // Calculate combinations (nCr where r=3) for the first partition
  if (total_elements > 7) {
    total_combinations = (first_partition_size - 1) * first_partition_size * (first_partition_size - 2) / 6;
  }
  
  // Calculate combinations (nCr where r=3) for the second partition and add to total
  if (second_partition_size > 2) {
    total_combinations += (second_partition_size - 1) * second_partition_size * (second_partition_size - 2) / 6;
  }
  
  return total_combinations;
}
