void
FUN_001010f9(uint8_t *output, const uint8_t *input, size_t len)
{
 size_t i;

 for (i = 0; i + 1 < len; i++) {
  if (input[i] == 0)
   break;
  output[i] = input[i];
 }
 output[i] = 0;
 while (input[i] != 0)
  i++;
}
