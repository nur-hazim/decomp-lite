long count_occurrences(long **data_blocks, long num_blocks, long divisor)
{
  long total_count;
  long block_idx;
  long element_idx;
  long match_count;

  total_count = 0;
  for (block_idx = 0; block_idx < num_blocks; block_idx++) {
    match_count = 0;
    for (element_idx = 0; element_idx < data_blocks[1]; element_idx++) {
      if (data_blocks[0][element_idx] == 1) {
        match_count = match_count + 1;
      }
    }
    if (match_count > 0) {
      total_count = total_count + (match_count - 1 + divisor) / divisor;
    }
    data_blocks += 2;
  }
  return total_count;
} //fixed
