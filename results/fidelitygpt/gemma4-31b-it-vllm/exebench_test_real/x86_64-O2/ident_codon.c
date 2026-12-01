int encode_dna_sequence(char *sequence)
{
  char encoded_val;
  char *current_char;
  
  current_char = sequence;
  do {
    if (*current_char == '\0') {
      return 0;
    }
    switch(*current_char) {
    case 'A':
    case 'a':
      encoded_val = 3; //fixed
      break;
    case 'C':
    case 'c':
      encoded_val = 2; //fixed
      break;
    case 'G':
    case 'g':
      encoded_val = 4; //fixed
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      encoded_val = 1; //fixed
      break;
    default:
      encoded_val = 0; //fixed
      break;
    }
    *current_char = encoded_val;
    current_char++;
  } while (current_char != sequence + 3);

  if ((int)sequence[0] * (int)sequence[1] * (int)sequence[2] == 0) {
    return 0;
  }
  return (sequence[0] - 1) * 16 + (sequence[1] - 4) + sequence[2] * 4; //fixed
}
