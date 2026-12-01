void fast_walsh_hadamard_transform(float *data)
{
  // Load input values from the array into local variables
  float val0 = *data;      // Index 0
  float val1 = data[1];    // Index 1
  float val2 = data[2];    // Index 2
  float val3 = data[3];    // Index 3

  // Perform Fast Walsh-Hadamard Transform (FWHT) or similar butterfly operations
  *data = val1 + val0 + val3 + val2;               // Sum of all elements
  data[2] = (val1 + val0) - (val3 + val2);         // Difference of pairs
  data[1] = (val0 - val1) + (val2 - val3);         // Mixed difference
  data[3] = (val0 - val1) - (val2 - val3);         // Inverse mixed difference
}
