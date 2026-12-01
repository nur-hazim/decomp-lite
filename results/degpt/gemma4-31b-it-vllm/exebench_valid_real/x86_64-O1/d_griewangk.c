void init_bounds(undefined4 *bounds_array)
{
  /* Set the first element of the array/struct to 0xc0800000 */
  *bounds_array = 0xc0800000;
  
  /* Set the second element of the array/struct to 0x40800000 */
  bounds_array[1] = 0x40800000;
}
