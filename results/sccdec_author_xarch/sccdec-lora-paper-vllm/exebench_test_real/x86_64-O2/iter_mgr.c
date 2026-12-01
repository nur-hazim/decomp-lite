 int
Human(int move, long *score, long *alpha, long *beta)
{
  static int pass = 0;
  static long old_alpha;
  long new_alpha;
  long new_beta;
  long temp;

  if (*beta == 0)
    {
      switch (pass)
 {
 case 0:
   pass = 1;
   if (move < 0)
     {
       *score = 0;
       return 1;
     }
   return 0;
 case 1:
   pass = 2;
   if (move < 0)
     {
       *score = 0;
       return 1;
     }
   return 0;
 case 2:
   pass = 3;
   if (move < 0)
     {
       *score = 0;
       return 1;
     }
   if (move == 0)
     {
       *score = old_alpha;
       return 0;
     }
   if (old_alpha - *score == 1)
     {
       *score = old_alpha;
       return 0;
     }
   *score = old_alpha + *score;
   *score = (*score) / 2;
   return 0;
 case 3:
   if (move < 0)
     {
       *score = 0;
       return 1;
     }
   if (move == 0)
     {
       *score = old_alpha;
       return 0;
     }
   if (old_alpha - *score == 1)
     {
       *score = old_alpha;
       return 0;
     }
   old_alpha = *score;
   *score = old_alpha + old_beta;
   *score = (*score) / 2;
   if (*score < old_beta + 1)
     *score = old_beta + 1;
   return 0;
 }
    }
  *beta = 0;
  pass = 1;
  *score = 0;
  return 0;
}
