int process_dna_sequence(char *sequence)
{
  char current_char;
  int i;

  for (i = 0; i < 3; i++) {
    current_char = sequence[i];
    if (current_char == '\0') {
      return 0;
    }

    if ((unsigned char)current_char + 0xbfU < 0x35) {
      switch (current_char) {
        case 'A':
        case 'a':
          current_char = 3;
          break;
        case 'C':
        case 'c':
          current_char = 2;
          break;
        case 'G':
        case 'g':
          current_char = 4;
          break;
        case 'T':
        case 'U':
        case 't':
        case 'u':
          current_char = 1;
          break;
        default:
          current_char = 0;
          break;
      }
    }
    else {
      current_char = 0;
    }
    sequence[i] = current_char;
  }

  if ((int)sequence[0] * (int)sequence[1] * (int)sequence[2] == 0) {
    return 0;
  }

  return (sequence[0] - 1) * 16 + (sequence[1] - 4) + sequence[2] * 4;
} //fixed
