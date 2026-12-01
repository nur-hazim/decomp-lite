uint64_t decode_utf8(unsigned char *str, uint32_t *codepoint)
{
  uint64_t length; //fixed
  unsigned char lower_bound; //fixed
  
  if (*str < 0x80) {
    if (codepoint != (uint32_t *)0x0) {
      *codepoint = (uint32_t)*str; //fixed
    }
    length = 1; //fixed
  }
  else if (*str < 0xc2) {
    if (codepoint != (uint32_t *)0x0) {
      *codepoint = (uint32_t)*str; //fixed
    }
    length = 1; //fixed
  }
  else if (*str < 0xe0) {
    if ((str[1] & 0xc0) == 0x80) {
      if (codepoint != (uint32_t *)0x0) {
        *codepoint = ((*str & 0x1f) << 6) | (str[1] & 0x3f); //fixed
      }
      length = 2; //fixed
    }
    else {
      if (codepoint != (uint32_t *)0x0) {
        *codepoint = (uint32_t)*str; //fixed
      }
      length = 1; //fixed
    }
  }
  else if (*str < 0xf0) {
    lower_bound = (*str == 0xe0) ? 0xa0 : 0x80; //fixed
    if (str[1] >= lower_bound) {
      unsigned char upper_bound = (*str == 0xed) ? 0x9f : 0xbf; //fixed
      if (str[1] <= upper_bound) {
        if ((str[2] & 0xc0) == 0x80) {
          if (codepoint != (uint32_t *)0x0) {
            *codepoint = ((*str & 0x0f) << 12) | ((str[1] & 0x3f) << 6) | (str[2] & 0x3f); //fixed
          }
          return 3; //fixed
        }
      }
    }
    if (codepoint != (uint32_t *)0x0) {
      *codepoint = (uint32_t)*str; //fixed
    }
    length = 1; //fixed
  }
  else if (*str < 0xf5) {
    lower_bound = (*str == 0xf0) ? 0x90 : 0x80; //fixed
    if (str[1] >= lower_bound) {
      unsigned char upper_bound = (*str == 0xf4) ? 0x8f : 0xbf; //fixed
      if (str[1] <= upper_bound) {
        if ((str[2] & 0xc0) == 0x80) {
          if ((str[3] & 0xc0) == 0x80) {
            if (codepoint != (uint32_t *)0x0) {
              *codepoint = ((*str & 0x07) << 18) | ((str[1] & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f); //fixed
            }
            return 4; //fixed
          }
        }
      }
    }
    if (codepoint != (uint32_t *)0x0) {
      *codepoint = (uint32_t)*str; //fixed
    }
    length = 1; //fixed
  }
  else {
    if (codepoint != (uint32_t *)0x0) {
      *codepoint = (uint32_t)*str; //fixed
    }
    length = 1; //fixed
  }
  return length; //fixed
}
