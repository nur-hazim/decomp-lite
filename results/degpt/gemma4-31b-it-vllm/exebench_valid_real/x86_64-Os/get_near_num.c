void copy_if_lower(undefined4 *source, undefined4 *destination)
{
  // Check if the address of param_1 is lower than the address of param_2
  if (source < destination) {
    // Copy the value from the memory location pointed to by param_1 to param_2
    *destination = *source;
  }
}
