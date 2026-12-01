 double *
HumanToAssistant(const double *human, double *assistant)
{
  assistant[0] = human[0];
  assistant[1] = -human[1];
  return assistant;
}
