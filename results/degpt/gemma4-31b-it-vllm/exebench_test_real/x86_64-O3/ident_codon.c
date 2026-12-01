int encode_dna_triplet(char *sequence)
{
  int base1_val, base2_val, base3_val;

  // Return 0 if the input string is empty
  if (*sequence == '\0') return 0;

  // Map the first character to a numeric value (DNA/RNA base encoding)
  switch (*sequence) {
    case 'A': case 'a': base1_val = 3; break;
    case 'C': case 'c': base1_val = 2; break;
    case 'T': case 'U': case 't': case 'u': base1_val = 1; break;
    case 'G': case 'g': base1_val = 4; break;
    default: base1_val = 0; break;
  }
  // Replace the first character with its encoded value
  *sequence = (char)base1_val;

  // Return 0 if the string has fewer than 2 characters
  if (sequence[1] == '\0') return 0;

  // Map the second character to a numeric value
  switch (sequence[1]) {
    case 'A': case 'a': base2_val = 3; break;
    case 'C': case 'c': base2_val = 2; break;
    case 'T': case 'U': case 't': case 'u': base2_val = 1; break;
    case 'G': case 'g': base2_val = 4; break;
    default: base2_val = 0; break;
  }
  // Replace the second character with its encoded value
  sequence[1] = (char)base2_val;

  // Return 0 if the string has fewer than 3 characters
  if (sequence[2] == '\0') return 0;

  // Map the third character to a numeric value
  switch (sequence[2]) {
    case 'A': case 'a': base3_val = 3; break;
    case 'C': case 'c': base3_val = 2; break;
    case 'T': case 'U': case 't': case 'u': base3_val = 1; break;
    case 'G': case 'g': base3_val = 4; break;
    default:
      // Terminate string and return 0 if third character is invalid
      sequence[2] = '\0';
      return 0;
  }
  // Replace the third character with its encoded value
  sequence[2] = (char)base3_val;

  // If all three characters were validly mapped (non-zero)
  if (base1_val * base2_val * base3_val != 0) {
    // Calculate and return a weighted value based on the encoded bases
    return (base1_val - 1) * 16 + (base2_val - 4) + (base3_val * 4);
  }

  return 0;
}
