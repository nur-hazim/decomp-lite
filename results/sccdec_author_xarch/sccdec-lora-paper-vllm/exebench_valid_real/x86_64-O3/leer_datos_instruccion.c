 void decode_header(unsigned char header, unsigned char channel, unsigned int *freq, unsigned int *power, unsigned int *human)
{
  *human = (header & 0x04) >> 2;
  *freq = (header & 0x03) << 8;
  *freq += channel;
  *power = (header & 0xF0) >> 4;
}
