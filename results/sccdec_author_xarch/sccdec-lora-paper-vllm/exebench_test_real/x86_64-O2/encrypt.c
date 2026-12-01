 void
Human(int *human, int *computer)
{
  (*human)++;
  (*computer)++;
  if (*human == 5)
    *human = 0;
  if (*computer == 5)
    *computer = 0;
}
