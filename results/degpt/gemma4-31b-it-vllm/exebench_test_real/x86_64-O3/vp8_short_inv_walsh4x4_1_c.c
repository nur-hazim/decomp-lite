void fill_array_with_scaled_value(short *source_value, undefined2 *target_array)
{
  // Calculate a value based on the first element of param_1: (value + 3) shifted right by 3
  undefined2 scaled_value = (undefined2)(*source_value + 3 >> 3);

  // Iterate from 0 to 240 in increments of 16
  for (int index = 0; index <= 0xf0; index += 0x10) {
    // Assign the calculated value to every 16th element of the param_2 array
    target_array[index] = scaled_value;
  }
}
