void initialize_global_pointers(undefined8 *out_ptr1, undefined8 *out_ptr2, int count)
{
  // Check if the count/size parameter is positive
  if (count > 0) {
    // Assign global data value to the first output pointer
    *out_ptr1 = g_data_start;
    // Assign global data value to the second output pointer
    *out_ptr2 = g_data_end;
  }
}
