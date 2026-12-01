 void
get_human_position(const float *human, float *human_position)
{
  human_position[0] = -human[1];
  human_position[1] = human[0];
}
