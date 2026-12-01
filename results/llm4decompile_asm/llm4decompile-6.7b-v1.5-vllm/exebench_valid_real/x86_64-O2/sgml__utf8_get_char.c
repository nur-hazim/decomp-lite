char *
utf8_to_ucs2(const char *s, unsigned int *ucs2)
{
  unsigned int c;

  c = (unsigned char) *s;
  if (c < 0x80)
    {
      *ucs2 = c;
      return (char *) s + 1;
    }
  else if ((c & 0xe0) == 0xc0)
    {
      if ((s[1] & 0xc0) != 0x80)
        return (char *) s;
      *ucs2 = ((c & 0x1f) << 6) | (s[1] & 0x3f);
      return (char *) s + 2;
    }
  else if ((c & 0xf0) == 0xe0)
    {
      if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80)
        return (char *) s;
      *ucs2 = ((c & 0x0f) << 12) | ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
      return (char *) s + 3;
    }
  else if ((c & 0xf8) == 0xf0)
    {
      if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80)
        return (char *) s;
      *ucs2 = ((c & 0x07) << 18) | ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) | (s[3] & 0x3f);
      return (char *) s + 4;
    }
  else if ((c & 0xfc) == 0xf8)
    {
      if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80 || (s[4] & 0xc0) != 0x80)
        return (char *) s;
      *ucs2 = ((c & 0x03) << 24) | ((s[1] & 0x3f) << 18) | ((s[2] & 0x3f) << 12) | ((s[3] & 0x3f) << 6) | (s[4] & 0x3f);
      return (char *) s + 5;
    }
  else if ((c & 0xfe) == 0xfc)
    {
      if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80 || (s[4] & 0xc0) != 0x80 || (s[5] & 0xc0) != 0x80)
        return (char *) s;
      *ucs2 = ((c & 0x01) << 30) | ((s[1] & 0x3f) << 24) | ((s[2] & 0x3f) << 18) | ((s[3] & 0x3f) << 12) | ((s[4] & 0x3f) << 6) | (s[5] & 0x3f);
      return (char *) s + 6;
    }
  else
    return (char *) s;
}
