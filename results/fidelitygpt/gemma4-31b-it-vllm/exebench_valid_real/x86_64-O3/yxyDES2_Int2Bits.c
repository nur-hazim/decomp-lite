void process_value(uint32_t input, uint32_t *output)
{
  *output = ((((input & 0xff) << 8 | (input >> 1) & 0xff) << 8 | (input >> 2) & 0xff) << 8 | (input >> 3) & 0xff) & MASK_VALUE; //fixed
} //fixed
