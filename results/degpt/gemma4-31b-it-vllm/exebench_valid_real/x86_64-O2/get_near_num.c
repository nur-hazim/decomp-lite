void copy_if_higher(undefined4 *source, undefined4 *destination)
{
  // Check if the destination address is higher than the source address
  if (destination > source) {
    // Copy the value from the source pointer to the destination pointer
    *destination = *source;
  }
}
