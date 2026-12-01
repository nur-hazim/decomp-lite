int FUN_00101160(char *dna_sequence)
{
  int val1;
  int val2;
  int val3;
  
  if (*dna_sequence != '\0') {
    switch(*dna_sequence) {
    case 'A':
    case 'a':
      val1 = 3;
      break;
    case 'C':
    case 'c':
      val1 = 2;
      break;
    case 'G':
    case 'g':
      val1 = 4;
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      val1 = 1;
      break;
    default:
      val1 = 0;
      break;
    }
    *dna_sequence = (char)val1;
    if (dna_sequence[1] != '\0') {
      switch(dna_sequence[1]) {
      case 'A':
      case 'a':
        val2 = 3;
        break;
      case 'C':
      case 'c':
        val2 = 2;
        break;
      case 'G':
      case 'g':
        val2 = 4;
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        val2 = 1;
        break;
      default:
        val2 = 0;
        break;
      }
      dna_sequence[1] = (char)val2; //fixed
      if (dna_sequence[2] != '\0') { //fixed
        switch(dna_sequence[2]) { //fixed
        case 'A':
        case 'a':
          val3 = 3; //fixed
          break;
        case 'C':
        case 'c':
          val3 = 2; //fixed
          break;
        case 'G':
        case 'g':
          val3 = 4; //fixed
          break;
        case 'T':
        case 'U':
        case 't':
        case 'u':
          val3 = 1; //fixed
          break;
        default:
          dna_sequence[2] = '\0'; //fixed
          return 0;
        }
        dna_sequence[2] = (char)val3; //fixed
        if (val1 * val2 * val3 != 0) {
          return (val1 - 1) * 16 + (val2 - 4) + val3 * 4;
        }
      }
    }
  }
  return 0;
} //fixed
