void swap_values(undefined4 *ptr_a, undefined4 *ptr_b)
{
  // Check if the two pointers point to different memory addresses to avoid unnecessary swapping
  if (ptr_a != ptr_b) {
    // Temporary storage for the value at the first address
    undefined4 temp = *ptr_a;
    // Assign the value from the second address to the first address
    *ptr_a = *ptr_b;
    // Assign the stored temporary value to the second address
    *ptr_b = temp;
  }
}
