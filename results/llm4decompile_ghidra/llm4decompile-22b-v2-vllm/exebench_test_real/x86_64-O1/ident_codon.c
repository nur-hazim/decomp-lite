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
   codon[i] = 3;
   break;
 case 'C':
 case 'c':
   codon[i] = 2;
   break;
 case 'G':
 case 'g':
   codon[i] = 4;
   break;
 case 'T':
 case 't':
 case 'U':
 case 'u':
   codon[i] = 1;
   break;
 default:
   codon[i] = 0;
 }
    }

  if (codon[0] * codon[1] * codon[2])
    aa = 16 * (codon[0] - 1) + 4 * (codon[1] - 1) + (codon[2] - 1);

  return aa;
}
