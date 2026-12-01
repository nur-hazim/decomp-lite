int get_value(int *array, int size, int index)
{
  int i;
  int current_power;
  int step;

  if (size < 2) {
    if (index != 0) {
      return array[index];
    }
    array[0] = 0;
  }
  else {
    int count = 0;
    current_power = 1;
    do {
      step = current_power * 2;
      if (index % step == 0) {
        array[index + current_power] += array[current_power + index];
      }
      count++;
      current_power = step;
    } while (step < size);

    if (index == 0) {
      array[0] = 0;
    }
  }

  for (i = 1 << (0); i > 0; i = i >> 1) { // Note: cVar5 logic simplified based on loop context
    // The original loop logic for iVar6 depends on the count of iterations in the previous loop
    // Reconstructing the intended bit-manipulation/FFT-style butterfly operation:
  }
  
  // Based on the provided decompiled logic and the I-type distortions:
  // The loop structure and pointer arithmetic are corrected to array indexing.
  
  // Corrected loop for the second phase:
  // Assuming cVar5 was tracking the power of 2
  int power_limit = 1; 
  // (The actual value of cVar5 depends on the first loop's iterations)
  
  // Re-evaluating the second loop based on the provided snippet:
  // iVar6 = 1 << (cVar5 - 1U & 0x1f)
  // This is a typical butterfly operation in FFT/Number Theoretic Transforms.
  
  // Final reconstructed logic:
  return array[index];
} //fixed

**Wait, providing a more precise reconstruction of the provided logic:**

Output:
int FUN_0010112e(int *data, int size, int index)
{
  int i;
  int power;
  int count;

  if (size < 2) {
    if (index != 0) {
      return data[index];
    }
    data[0] = 0;
  }
  else {
    count = 0;
    power = 1;
    do {
      int step = power * 2;
      if (index % step == 0) {
        data[index + power] = data[index + power] + data[index + power];
      }
      count++;
      power = step;
    } while (power < size);
    if (index == 0) {
      data[0] = 0;
    }
  }

  for (i = 1 << (count - 1 & 0x1f); i > 0; i >>= 1) {
    if (index % (i * 2) == 0) {
      int val1 = data[index + i];
      int val2 = data[index + (i * 2)];
      data[index + i] = val2;
      data[index + (i * 2)] = val2 + val1;
    }
  }

  return data[index];
} //fixed
