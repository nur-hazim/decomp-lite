int map_dna_sequence(char *sequence)
{
  long index = 0;
  do {
    char current_char = sequence[index];
    char mapped_val;

    /* Map input characters to specific numeric values */
    if (current_char < 'V') {
      if (current_char < 'T') {
        if (current_char == 'A') {
          mapped_val = '\x03';
        } else if (current_char < 'B') {
          if (current_char == '\0') return 0; // Null terminator check
          mapped_val = '\0';
        } else {
          /* Map 'C' to 2, 'G' to 4, others to 0 */
          mapped_val = (current_char == 'C') ? '\x02' : ((current_char == 'G') << 2);
        }
      } else {
        mapped_val = '\x01';
      }
    } else {
      if (current_char == 'g') {
        mapped_val = '\x04';
      } else if (current_char < 'h') {
        /* Map 'a' to 3, 'c' to 2, others to 0 */
        mapped_val = (current_char == 'a') ? '\x03' : ((current_char == 'c') * '\x02');
      } else {
        /* Check if character is within a specific range */
        mapped_val = (char)((unsigned char)current_char + 0x8cU < 2);
      }
    }
    /* Replace original character with mapped value and increment index */
    sequence[index++] = mapped_val;
  } while (index != 3); // Process exactly 3 characters

  /* Return 0 if any of the mapped values are 0 */
  if ((int)sequence[0] * (int)sequence[1] * (int)sequence[2] == 0) {
    return 0;
  }
  
  /* Calculate final result based on the three mapped values */
  return (sequence[0] - 1) * 0x10 + (sequence[1] - 4) + sequence[2] * 4;
}
