void copy_and_extract_data(undefined8 *src, undefined8 *dest, undefined8 *out_buffer)
{
  // Calculate the boundary for the destination buffer loop
  undefined8 *dest_end = dest + 9;

  do {
    // Copy three 64-bit values from source to destination
    dest[0] = src[0];
    dest[1] = src[1];
    dest[2] = src[2];

    // Advance source pointer by 4 elements and destination by 3
    src += 4;
    dest += 3;
  } while (dest != dest_end); // Repeat until destination limit is reached

  // Extract specific remaining values from the source buffer into param_3
  out_buffer[0] = src[-1]; 
  out_buffer[1] = src[3];
  out_buffer[2] = src[7];
}
