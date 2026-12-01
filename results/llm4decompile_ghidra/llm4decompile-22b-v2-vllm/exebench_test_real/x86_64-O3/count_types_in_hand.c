void check_straight(int hand[5][2], int *rank)
{
 int i, j;

 *rank = 1;

 for (i = 1; i < 5; i++)
 {
  if (hand[i][0] != hand[i - 1][0])
  {
   *rank += 1;
  }
 }
}
