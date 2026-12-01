long find_escaped_sequence(char *buffer, ulong length, ulong *current_pos, ulong *end_pos)
{
  ulong pos;
  ulong end;
  
  pos = *current_pos;
  if (pos < length) {
    do {
      if (buffer[pos] == '\\') goto LAB_00101122; //fixed I1
      pos = pos + 1;
      *current_pos = pos;
    } while (pos != length);
  }
  else {
LAB_00101122:
    if (length != pos) {
      end = pos + 2;
      *current_pos = pos + 1;
      *end_pos = end;
      while (end < length && buffer[end] != '\\') { //fixed I1
        end = end + 1;
        *end_pos = end;
      }
      return end - *current_pos;
    }
  }
  return 0;
} //fixed
