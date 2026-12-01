bool is_hex_string(const char *str, int start_offset, int *value, int *length)
{
  int current_pos = start_offset;
  int len = 0;
  *value = 0;

  while (1) {
    char c = str[current_pos]; //fixed I1
    if (c >= '0' && c <= '9') { //fixed I1
      *value = (*value << 4) + (c - '0'); //fixed I1, I2
    }
    else if (c >= 'A' && c <= 'F') { //fixed I1
      *value = (*value << 4) + (c - 'A' + 10); //fixed I1, I2
    }
    else if (c >= 'a' && c <= 'f') { //fixed I1
      *value = (*value << 4) + (c - 'a' + 10); //fixed I1, I2
    }
    else {
      *length = current_pos - start_offset; //fixed I4
      break; //fixed I3
    }

    if (current_pos - start_offset >= 7) { //fixed I4
      *length = 8;
      break; //fixed I3
    }
    current_pos++;
  }

  return (current_pos > start_offset); //fixed I5
} //fixed
