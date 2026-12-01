uint decode_utf8(unsigned char *ptr, uint *codepoint)
{
  unsigned char *next_ptr;
  uint cp;
  unsigned char first_byte = *ptr;

  if ((first_byte & 0xe0) == 0xc0) {
    if ((ptr[1] & 0xc0) == 0x80) {
      next_ptr = ptr + 2;
      cp = ((first_byte & 0x1f) << 6) | (ptr[1] & 0x3f);
      *codepoint = cp;
      return next_ptr; //fixed I3
    }
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if (((ptr[1] & 0xc0) == 0x80) && ((ptr[2] & 0xc0) == 0x80)) {
      next_ptr = ptr + 3;
      cp = ((first_byte & 0x0f) << 12) | ((ptr[1] & 0x3f) << 6) | (ptr[2] & 0x3f);
      *codepoint = cp;
      return next_ptr; //fixed I3
    }
  }
  else if ((first_byte & 0xf8) == 0xf0) {
    if (((ptr[1] & 0xc0) == 0x80) && ((ptr[2] & 0xc0) == 0x80) && ((ptr[3] & 0xc0) == 0x80)) {
      next_ptr = ptr + 4;
      cp = ((first_byte & 0x07) << 18) | ((ptr[1] & 0x3f) << 12) | ((ptr[2] & 0x3f) << 6) | (ptr[3] & 0x3f);
      *codepoint = cp;
      return next_ptr; //fixed I3
    }
  }
  else if ((first_byte & 0xfc) == 0xf8) {
    if (((ptr[1] & 0xc0) == 0x80) && ((ptr[2] & 0xc0) == 0x80) && ((ptr[3] & 0xc0) == 0x80) && ((ptr[4] & 0xc0) == 0x80)) {
      next_ptr = ptr + 5;
      cp = ((first_byte & 0x03) << 24) | ((ptr[1] & 0x3f) << 18) | ((ptr[2] & 0x3f) << 12) | ((ptr[3] & 0x3f) << 6) | (ptr[4] & 0x3f);
      *codepoint = cp;
      return next_ptr; //fixed I3
    }
  }
  else if (((first_byte & 0xfe) == 0xfc) && ((ptr[1] & 0xc0) == 0x80) && ((ptr[2] & 0xc0) == 0x80) && ((ptr[3] & 0xc0) == 0x80) && ((ptr[4] & 0xc0) == 0x80) && ((ptr[5] & 0xc0) == 0x80)) {
    next_ptr = ptr + 6;
    cp = ((first_byte & 0x01) << 30) | ((ptr[1] & 0x3f) << 24) | ((ptr[2] & 0x3f) << 18) | ((ptr[3] & 0x3f) << 12) | ((ptr[4] & 0x3f) << 6) | (ptr[5] & 0x3f);
    *codepoint = cp;
    return next_ptr; //fixed I3
  }

  cp = (uint)first_byte; //fixed I1
  next_ptr = ptr + 1; //fixed I1
  *codepoint = cp; //fixed I1
  return next_ptr;
}
