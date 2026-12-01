size_t FUN_001010f9(const char *input)
{
 size_t output = 0;
 size_t index = 0;

 if (input == NULL)
 {
  return 0;
 }

 for (index = 0; input[index] != '\0'; index++)
 {
  if (input[index] == '2' ||
   input[index] == '3' ||
   input[index] == '5' ||
   input[index] == '7' ||
   input[index] == 'B' ||
   input[index] == 'D')
  {
   output++;
  }
 }

 return output;
}
