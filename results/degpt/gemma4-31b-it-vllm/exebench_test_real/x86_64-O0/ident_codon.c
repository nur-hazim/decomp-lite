int decode_dna_sequence(char *sequence)
{
  int index = 0;

  do {
    // After processing 3 characters, calculate a unique index/value based on the mapped bytes
    if (index > 2) {
      // Ensure the first three characters were successfully mapped (not null)
      if (sequence[0] == 0 || sequence[1] == 0 || sequence[2] == 0) {
        return 0;
      }
      // Return a calculated value based on the mapped DNA-like bases
      return (sequence[2] - 1) * 4 + (sequence[0] - 1) * 16 + sequence[1];
    }

    // Return 0 if the input string ends before 3 characters are processed
    if (sequence[index] == '\0') {
      return 0;
    }

    char current_char = sequence[index];
    // Check if character is within the range of expected alphanumeric characters
    if ((current_char >= 0x41 && current_char <= 0x75)) {
      // Map DNA bases (A, C, G, T/U) to specific numeric values
      switch (current_char) {
        case 'A': case 'a':
          sequence[index] = '\x03';
          break;
        case 'C': case 'c':
          sequence[index] = '\x02';
          break;
        case 'G': case 'g':
          sequence[index] = '\x04';
          break;
        case 'T': case 'U': case 't': case 'u':
          sequence[index] = '\x01';
          break;
        default:
          // Mark invalid characters as null
          sequence[index] = '\0';
          break;
      }
    } else {
      // Mark characters outside the range as null
      sequence[index] = '\0';
    }
    index++;
  } while (true);
}
