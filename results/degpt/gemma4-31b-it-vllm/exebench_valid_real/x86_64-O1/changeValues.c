void update_values(int *counter, float *score, char *offset)
{
  (*counter)++;              // Increment the integer value pointed to by param_1
  *score += BONUS_VALUE;  // Add the value of global constant DAT_00102000 to the float pointed to by param_2
  *offset += 4;             // Add 4 to the character value pointed to by param_3
}
