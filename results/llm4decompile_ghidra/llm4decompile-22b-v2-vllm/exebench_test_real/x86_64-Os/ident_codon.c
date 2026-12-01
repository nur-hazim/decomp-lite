int
codon_to_aa (char codon[3])
{
  int i;
  int aa = 0;

  for (i = 0; i < 3; i++)
    {
      switch (codon[i])
 {
 case 'A':
 case 'a':
   aa += 1;
   break;
 case 'R':
 case 'r':
   aa += 2;
   break;
 case 'N':
 case 'n':
   aa += 3;
   break;
 case 'D':
 case 'd':
   aa += 4;
   break;
 case 'C':
 case 'c':
   aa += 5;
   break;
 case 'Q':
 case 'q':
   aa += 6;
   break;
 case 'E':
 case 'e':
   aa += 7;
   break;
 case 'G':
 case 'g':
   aa += 8;
   break;
 case 'H':
 case 'h':
   aa += 9;
   break;
 case 'I':
 case 'i':
   aa += 10;
   break;
 case 'L':
 case 'l':
   aa += 11;
   break;
 case 'K':
 case 'k':
   aa += 12;
   break;
 case 'M':
 case 'm':
   aa += 13;
   break;
 case 'F':
 case 'f':
   aa += 14;
   break;
 case 'P':
 case 'p':
   aa += 15;
   break;
 case 'S':
 case 's':
   aa += 16;
   break;
 case 'T':
 case 't':
   aa += 17;
   break;
 case 'W':
 case 'w':
   aa += 18;
   break;
 case 'Y':
 case 'y':
   aa += 19;
   break;
 case 'V':
 case 'v':
   aa += 20;
   break;
 case 'X':
 case 'x':
   aa += 21;
   break;
 case 'Z':
 case 'z':
   aa += 22;
   break;
 case '*':
   aa += 23;
   break;
 case '\0':
   return 0;
   break;
 default:
   aa += 0;
   break;
 }
      codon[i] = aa;
      aa *= 20;
    }
  aa /= 20;

  if (codon[0] * codon[1] * codon[2] == 0)
    return 0;
  else
    return ((codon[0] - 1) * 16) + (codon[1] - 4) + (codon[2] * 4);
}
