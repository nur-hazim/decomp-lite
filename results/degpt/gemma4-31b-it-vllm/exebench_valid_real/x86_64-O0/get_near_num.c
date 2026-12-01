undefined4 copy_if_lower(undefined4 status, undefined4 *src_ptr, undefined4 *dest_ptr)
{
  // Check if the source pointer address is lower than the destination pointer address
  if (src_ptr < dest_ptr) {
    // Copy the value from the source pointer to the destination pointer
    *dest_ptr = *src_ptr;
  }
  // Return the original first parameter
  return status;
}
