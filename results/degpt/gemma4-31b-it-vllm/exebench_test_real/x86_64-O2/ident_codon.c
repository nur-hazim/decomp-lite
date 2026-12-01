int encode_dna_codon(char *sequence)
{
  // Process the first three characters of the input string
  for (int index = 0; index < 3; index++) {
    // Return 0 if the string is shorter than 3 characters
    if (sequence[index] == '\0') return 0;

    // Map DNA/RNA bases to specific numeric values
    switch (sequence[index]) {
      case 'A': case 'a': sequence[index] = '\x03'; break; // Adenine -> 3
      case 'C': case 'c': sequence[index] = '\x02'; break; // Cytosine -> 2
      case 'G': case 'g': sequence[index] = '\x04'; break; // Guanine -> 4
      case 'T': case 'U': case 't': case 'u': sequence[index] = '\x01'; break; // Thymine/Uracil -> 1
      default: sequence[index] = '\0'; break; // Invalid character -> null
    }
  }

  // Ensure all three characters were valid bases (none were mapped to '\0')
  if ((int)sequence[0] * (int)sequence[1] * (int)sequence[2] == 0) {
    return 0;
  }

  // Calculate a unique integer hash/index based on the mapped values
  return (sequence[0] - 1) * 0x10 + (sequence[1] - 4) + sequence[2] * 4;
}
