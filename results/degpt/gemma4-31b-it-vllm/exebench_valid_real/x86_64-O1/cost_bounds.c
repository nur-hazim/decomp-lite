void initialize_pointers(undefined8 *out_ptr1, undefined8 *out_ptr2, int count)
{
  // Check if the count/length parameter is positive
  if (count > 0) {
    // Assign global data value to the first output pointer
    *out_ptr1 = GLOBAL_VAL_1;
    // Assign global data value to the second output pointer
    *out_ptr2 = GLOBAL_VAL_2;
  }
}
