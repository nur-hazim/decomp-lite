void calculate_relative_rank_sum(long data_set_1, int *size_1, long data_set_2, int *size_2, double *result)
{
  double sum = 0.0;
  // Iterate through each element of the second dataset
  for (int i = 0; i < *size_2; i++) {
    int count = 0;
    // Access double value from the second dataset (param_3)
    double val_i = *(double *)(data_set_2 + (long)i * 8);
    
    // Compare current element against all elements of the first dataset
    for (int j = 0; j < *size_1; j++) {
      // Access double value from the first dataset (param_1)
      double val_j = *(double *)(data_set_1 + (long)j * 8);
      
      if (val_i < val_j) {
        count++; // Increment if second dataset value is smaller
      } else if (val_i > val_j) {
        count--; // Decrement if second dataset value is larger
      }
    }
    // Accumulate the normalized count for the current element
    sum += (double)count / (double)*size_2;
  }
  // Calculate and store the final average result in param_5
  *result = sum / (double)*size_1;
}
