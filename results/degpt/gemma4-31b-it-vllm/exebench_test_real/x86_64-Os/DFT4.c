void process_vector_pairs(float *data_array)
{
  // Calculate differences and sums of input pairs
  float diff_01 = data_array[0] - data_array[1];
  float diff_23 = data_array[2] - data_array[3];
  float sum_01 = data_array[0] + data_array[1];
  float sum_23 = data_array[2] + data_array[3];

  // Update array elements based on combined intermediate results
  data_array[2] = sum_01 - sum_23;
  data_array[0] = sum_01 + sum_23;
  data_array[3] = diff_01 - diff_23;
  data_array[1] = diff_01 + diff_23;
}
