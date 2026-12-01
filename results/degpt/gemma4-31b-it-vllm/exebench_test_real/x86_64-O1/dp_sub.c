void calculate_lis_lengths(long values, long lengths, int size)
{
  // Ensure there are at least 2 elements to process
  if (size < 2) {
    return;
  }

  // Iterate through the arrays starting from the second element
  for (ulong i = 1; i < (ulong)(size - 1); i++) {
    // Compare current element with all preceding elements
    for (long j = i; j >= 0; j--) {
      // Check if value in param_1 at index uVar2 is less than value at index uVar3 + 1
      // AND value in param_2 at index uVar3 + 1 is less than or equal to value at index uVar2
      if ((*(int *)(values + j * 4) < *(int *)(values + i * 4 + 4)) &&
          (*(int *)(lengths + i * 4 + 4) <= *(int *)(lengths + j * 4))) {
        
        // Update the value in param_2 at index uVar3 + 1
        *(int *)(lengths + i * 4 + 4) = *(int *)(lengths + j * 4) + 1;
      }
    }
  }
}
