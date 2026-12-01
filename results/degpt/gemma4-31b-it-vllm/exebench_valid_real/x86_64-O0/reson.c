float calculate_next_sequence_value(float weight_factor, float *history_buffer)
{
  /* Calculate the next value in the sequence based on weighted previous values */
  float next_value = (history_buffer[3] * history_buffer[1] + *history_buffer * weight_factor) - history_buffer[4] * history_buffer[2];
  
  /* Shift history: move current value to the oldest slot */
  history_buffer[4] = history_buffer[3];
  
  /* Update the most recent history slot with the newly calculated value */
  history_buffer[3] = next_value;
  
  return next_value;
}
