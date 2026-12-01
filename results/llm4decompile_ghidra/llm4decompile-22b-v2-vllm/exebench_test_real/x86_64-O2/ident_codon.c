int
codon_to_aa (char *codon)
{
  int i;
  int aa = 0;

  for (i = 0; i < 3; i++)
    {
      switch (codon[i])
 {
 case 'A':
 case 'a':
   aa += 1 << (2 * (2 - i));
   break;
 case 'C':
 case 'c':
   aa += 2 << (2 * (2 - i));
   break;
 case 'G':
 case 'g':
   aa += 3 << (2 * (2 - i));
   break;
 case 'T':
 case 't':
 case 'U':
 case 'u':
   aa += 4 << (2 * (2 - i));
   break;
 }
    }

  if (aa == 0)
    return 0;

  aa = (aa & 0x300) >> 4;
  aa += (aa & 0x30) >> 2;
  aa += (aa & 0x0C) >> 2;

  return aa;
}
