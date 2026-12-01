void fast_walsh_hadamard_transform(float *data)
{
  // Store input values from the array into local variables
  float val0 = data[0];
  float val1 = data[1];
  float val2 = data[2];
  float val3 = data[3];

  // Perform a Fast Walsh-Hadamard Transform (FWHT) or similar linear combination
  data[0] = val0 + val1 + val2 + val3; // Sum of all elements
  data[1] = val0 - val1 + val2 - val3; // Alternating sum
  data[2] = val0 + val1 - val2 - val3; // Sum of first pair minus sum of second pair
  data[3] = val0 - val1 - val2 + val3; // Difference of pairs
}
