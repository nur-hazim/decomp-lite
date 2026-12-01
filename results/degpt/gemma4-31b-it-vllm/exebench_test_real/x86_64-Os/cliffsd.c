void calculate_relative_score(long array1, int *size1, long array2, int *size2, double *result)
{
  double accumulated_score = 0.0;
  int n2 = *size2; // Number of elements in the second array (param_3)
  int n1 = *size1; // Number of elements in the first array (param_1)

  // Iterate through each element of the second array
  for (long j = 0; (int)j < n2; j++) {
    int comparison_count = 0; // Comparison counter for current element
    
    // Compare current element of second array against all elements of first array
    for (long i = 0; (int)i < n1; i++) {
      double val2 = *(double *)(array2 + j * 8); // Value from second array
      double val1 = *(double *)(array1 + i * 8); // Value from first array
      
      if (val2 < val1) {
        comparison_count++; // Increment if second array value is smaller
      } else if (val2 > val1) {
        comparison_count--; // Decrement if second array value is larger
      }
    }
    // Accumulate normalized comparison score for this element
    accumulated_score += (double)comparison_count / (double)n2;
  }
  // Calculate final average score and store in output parameter
  *result = accumulated_score / (double)n1;
}
