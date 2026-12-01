char *
utf8_to_ucs4(char *str, uint32_t *wc)
{

  if ((*str & 0xe0) == 0xc0 && (*(str + 1) & 0xc0) == 0x80) {
    *wc = ((*str & 0x1f) << 6) | (*(str + 1) & 0x3f);
    str += 2;
  } else if ((*str & 0xf0) == 0xe0 && (*(str + 1) & 0xc0) == 0x80 &&
             (*(str + 2) & 0xc0) == 0x80) {
    *wc = ((*str & 0x0f) << 12) | ((*(str + 1) & 0x3f) << 6) |
          (*(str + 2) & 0x3f);
    str += 3;
  } else if ((*str & 0xf8) == 0xf0 && (*(str + 1) & 0xc0) == 0x80 &&
             (*(str + 2) & 0xc0) == 0x80 && (*(str + 3) & 0xc0) == 0x80) {
    *wc = ((*str & 0x07) << 18) | ((*(str + 1) & 0x3f) << 12) |
          ((*(str + 2) & 0x3f) << 6) | (*(str + 3) & 0x3f);
    str += 4;
  } else if ((*str & 0xfc) == 0xf8 && (*(str + 1) & 0xc0) == 0x80 &&
             (*(str + 2) & 0xc0) == 0x80 && (*(str + 3) & 0xc0) == 0x80 &&
             (*(str + 4) & 0xc0) == 0x80) {
    *wc = ((*str & 0x03) << 24) | ((*(str + 1) & 0x3f) << 18) |
          ((*(str + 2) & 0x3f) << 12) | ((*(str + 3) & 0x3f) << 6) |
          (*(str + 4) & 0x3f);
    str += 5;
  } else if ((*str & 0xfe) == 0xfc && (*(str + 1) & 0xc0) == 0x80 &&
             (*(str + 2) & 0xc0) == 0x80 && (*(str + 3) & 0xc0) == 0x80 &&
             (*(str + 4) & 0xc0) == 0x80 && (*(str + 5) & 0xc0) == 0x80) {
    *wc = ((*str & 0x01) << 30) | ((*(str + 1) & 0x3f) << 24) |
          ((*(str + 2) & 0x3f) << 18) | ((*(str + 3) & 0x3f) << 12) |
          ((*(str + 4) & 0x3f) << 6) | (*(str + 5) & 0x3f);
    str += 6;
  } else {
    *wc = *str++;
  }

  return str;
}
