void
s3m_vocoder(short *sample, short *buf)
{
  int i;
  short tmp;

  tmp = (short)(((*sample) + 3) >> 3);
  for (i = 0; i < 64; i++)
    {
      buf[i] = tmp;
      buf[i + 64] = tmp;
    }
}
