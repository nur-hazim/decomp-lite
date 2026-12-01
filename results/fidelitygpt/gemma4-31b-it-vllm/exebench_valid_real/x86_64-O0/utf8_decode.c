uint decode_utf8_char(char *str, int *index)
{
  uint code_point;
  int current_pos;
  
  current_pos = *index;
  if (str[current_pos] < 0) { //fixed
    if (((unsigned char)str[current_pos] & 0xe0) == 0xc0) { //fixed
      code_point = ((unsigned char)str[current_pos + 1] & 0x3f) |
                   (((unsigned char)str[current_pos] & 0x1f) << 6); //fixed
      current_pos = current_pos + 2;
    }
    else if (((unsigned char)str[current_pos] & 0xf0) == 0xe0) { //fixed
      code_point = ((unsigned char)str[current_pos + 2] & 0x3f) +
                   ((unsigned char)str[current_pos + 1] & 0x3f) * 0x40 +
                   ((unsigned char)str[current_pos] & 0x0f) * 0x1000; //fixed
      current_pos = current_pos + 3;
    }
    else if (((unsigned char)str[current_pos] & 0xf8) == 0xf0) { //fixed
      code_point = ((unsigned char)str[current_pos + 3] & 0x3f) +
                   (((unsigned char)str[current_pos] & 0x07) << 0x12 |
                   ((unsigned char)str[current_pos + 1] & 0x3f) << 0x0c) +
                   ((unsigned char)str[current_pos + 2] & 0x3f) * 0x40; //fixed
      current_pos = current_pos + 4;
    }
    else if (((unsigned char)str[current_pos] & 0xfc) == 0xf8) { //fixed
      code_point = ((unsigned char)str[current_pos + 4] & 0x3f) +
                   (((unsigned char)str[current_pos] & 0x03) << 0x18 |
                   ((unsigned char)str[current_pos + 1] & 0x3f) << 0x12) +
                   ((unsigned char)str[current_pos + 2] & 0x3f) * 0x1000 +
                   ((unsigned char)str[current_pos + 3] & 0x3f) * 0x40; //fixed
      current_pos = current_pos + 5;
    }
    else if (((unsigned char)str[current_pos] & 0xfe) == 0xfc) { //fixed
      code_point = ((unsigned char)str[current_pos + 5] & 0x3f) +
                   (((unsigned char)str[current_pos] & 0x01) << 0x1e |
                   ((unsigned char)str[current_pos + 1] & 0x3f) << 0x18) +
                   ((unsigned char)str[current_pos + 2] & 0x3f) * 0x40000 +
                   ((unsigned char)str[current_pos + 3] & 0x3f) * 0x1000 +
                   ((unsigned char)str[current_pos + 4] & 0x3f) * 0x40; //fixed
      current_pos = current_pos + 6;
    }
    else {
      code_point = 0x3f;
      current_pos = current_pos + 1;
    }
  }
  else {
    code_point = (unsigned char)str[current_pos]; //fixed
    current_pos = current_pos + 1;
  }
  *index = current_pos;
  return code_point;
}
