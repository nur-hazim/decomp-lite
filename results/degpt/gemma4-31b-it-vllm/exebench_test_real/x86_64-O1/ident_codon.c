int map_dna_sequence(char *dna_string)
{
  // Process the first three characters of the input string
  for (int index = 0; index < 3; index++) {
    char base_char = dna_string[index];
    // Return 0 if the string is shorter than 3 characters
    if (base_char == '\0') return 0;

    // Check if character falls within a specific range via offset
    if ((unsigned char)(base_char + 0xbf) < 0x35) {
      // Map DNA bases (A, C, G, T/U) to specific numeric values
      switch (base_char) {
        case 'A': case 'a': base_char = '\x03'; break;
        case 'C': case 'c': base_char = '\x02'; break;
        case 'G': case 'g': base_char = '\x04'; break;
        case 'T': case 'U': case 't': case 'u': base_char = '\x01'; break;
        default: base_char = '\0'; break; // Invalid character
      }
    } else {
      base_char = '\0'; // Character out of range
    }
    // Update the string in-place with the mapped value
    dna_string[index] = base_char;
  }

  // If any of the three characters were invalid (mapped to 0), return 0
  if (dna_string[0] * dna_string[1] * dna_string[2] == 0) {
    return 0;
  }
  
  // Calculate a final hash/index based on the mapped values
  return (dna_string[0] - 1) * 16 + (dna_string[1] - 4) + dna_string[2] * 4;
}
