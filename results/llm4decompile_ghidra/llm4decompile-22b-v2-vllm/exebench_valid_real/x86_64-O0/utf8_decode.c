int
get_utf8(const char *s, int *i)
{
  int ch;
  int c = s[*i];

  if (c < 0x80)
    {
      ch = c;
      *i += 1;
    }
  else if ((c & 0xe0) == 0xc0)
    {
      ch = ((s[*i] & 0x1f) << 6) | (s[*i + 1] & 0x3f);
      *i += 2;
    }
  else if ((c & 0xf0) == 0xe0)
    {
      ch = ((s[*i] & 0x0f) << 12) | ((s[*i + 1] & 0x3f) << 6) | (s[*i + 2] & 0x3f);
      *i += 3;
    }
  else if ((c & 0xf8) == 0xf0)
    {
      ch = ((s[*i] & 0x07) << 18) | ((s[*i + 1] & 0x3f) << 12) | ((s[*i + 2] & 0x3f) << 6) | (s[*i + 3] & 0x3f);
      *i += 4;
    }
  else if ((c & 0xfc) == 0xf8)
    {
      ch = ((s[*i] & 0x03) << 24) | ((s[*i + 1] & 0x3f) << 18) | ((s[*i + 2] & 0x3f) << 12) | ((s[*i + 3] & 0x3f) << 6) | (s[*i + 4] & 0x3f);
      *i += 5;
    }
  else if ((c & 0xfe) == 0xfc)
    {
      ch = ((s[*i] & 0x01) << 30) | ((s[*i + 1] & 0x3f) << 24) | ((s[*i + 2] & 0x3f) << 18) | ((s[*i + 3] & 0x3f) << 12) | ((s[*i + 4] & 0x3f) << 6) | (s[*i + 5] & 0x3f);
      *i += 6;
    }
  else
    {
      ch = '?';
      *i += 1;
    }

  return ch;
}
