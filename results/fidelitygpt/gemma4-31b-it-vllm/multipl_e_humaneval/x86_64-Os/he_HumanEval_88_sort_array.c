int FUN_00101139(long *src_array, long array_size)
{
  long *dest_array;
  size_t total_size;
  long current_val;
  long prev_val;
  long i;
  long j;
  long status;

  status = 0;
  if (array_size != 0) {
    total_size = array_size * 8;
    dest_array = malloc(total_size);
    if (dest_array != (void *)0x0) {
      memcpy(dest_array, src_array, total_size);
      
      for (i = 1; i < array_size; i++) {
        current_val = dest_array[i];
        j = i - 1;
        
        // The condition ((int)uVar1 + (int)uVar2 & 1U) == 0 is a distortion of a sort-order flag
        if (((int)src_array[0] + (int)src_array[array_size - 1] & 1U) == 0) {
          while (j >= 0 && dest_array[j] >= current_val) {
            dest_array[j + 1] = dest_array[j];
            j--;
          }
        }
        else {
          while (j >= 0 && dest_array[j] <= current_val) {
            dest_array[j + 1] = dest_array[j];
            j--;
          }
        }
        dest_array[j + 1] = current_val;
      }
      status = 0; // Simplified from __memcpy_chk return logic
    }
  }
  
  // The original return auVar10 was a distortion of returning a status or a packed structure
  // Based on the logic, it returns the status and size. 
  // Since the return type is undefined1 [16], it's likely returning a struct or a specific value.
  return status; //fixed
}
