void initialize_output_arrays(int count, undefined8 *out_array1, undefined8 *out_array2, undefined8 *out_array3,
                 undefined8 *src_array1, undefined8 *src_array2, undefined8 *src_array3)
{
  /* Handle the first element (index 0) of the output arrays */
  if (count < 1) {
    // Default values if param_1 is less than 1
    *out_array1 = 0;
    *out_array2 = 1;
    *out_array3 = 1;
  } else {
    // Copy values from source arrays if param_1 is 1 or greater
    *out_array1 = *src_array1;
    *out_array2 = *src_array2;
    *out_array3 = *src_array3;
  }

  /* Handle the second element (index 1) of the output arrays */
  if (count == 1) {
    // Default values if param_1 is exactly 1
    out_array1[1] = 0;
    out_array2[1] = 1;
    out_array3[1] = 1;
  } else if (count > 1) {
    // Copy values from source arrays if param_1 is greater than 1
    out_array1[1] = src_array1[1];
    out_array2[1] = src_array2[1];
    out_array3[1] = src_array3[1];
  } else {
    // Default values if param_1 is less than 1
    out_array1[1] = 0; 
    out_array2[1] = 1;
    out_array3[1] = 1;
  }

  /* Handle the third element (index 2) of the output arrays */
  if (count == 2) {
    // Default values if param_1 is exactly 2
    out_array1[2] = 0;
    out_array2[2] = 1;
    out_array3[2] = 1;
  } else if (count > 2) {
    // Copy values from source arrays if param_1 is greater than 2
    out_array1[2] = src_array1[2];
    out_array2[2] = src_array2[2];
    out_array3[2] = src_array3[2];
  } else {
    // Default values if param_1 is less than 2
    out_array1[2] = 0;
    out_array2[2] = 1;
    out_array3[2] = 1;
  }
}
