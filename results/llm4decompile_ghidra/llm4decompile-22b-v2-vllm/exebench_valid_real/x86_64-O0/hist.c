void FUN_001010f9(uint32_t *output_buf, uint8_t *input_buf, int32_t n)
{
  int32_t i, j;
  for (i = 0; i < 512; i++)
  {
    for (j = 0; j < 4; j++)
    {
      int32_t index = ((input_buf[i * 4 + j] >> n) & 3) + 1;
      output_buf[i * 8 + index]++;
    }
  }
}
