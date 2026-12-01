void copy_first_element(undefined8 *data_array)
{
  // Copy the value from the first element of the array/struct to the second element
  data_array[1] = *data_array;
  return;
}
