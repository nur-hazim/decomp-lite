void copy_first_element(undefined8 *data_ptr)
{
  // Copy the value of the first element to the second element of the array/struct
  data_ptr[1] = *data_ptr;
  return;
}
