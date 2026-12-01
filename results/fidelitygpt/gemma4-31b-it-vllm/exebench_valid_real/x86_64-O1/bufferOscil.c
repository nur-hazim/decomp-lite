float get_sample_value(float offset, float *phase, long sample_buffer, int period)
{
  float current_phase;
  float period_f;
  float sample_val;
  
  current_phase = *phase;
  period_f = (float)period;
  
  if (period_f < current_phase) {
    while (period_f < current_phase) {
      current_phase = current_phase - period_f;
    }
    *phase = current_phase;
  }
  
  current_phase = *phase;
  if (current_phase < 0.0f) {
    while (current_phase < 0.0f) {
      current_phase = current_phase + period_f;
    }
    *phase = current_phase;
  }
  
  sample_val = sample_buffer[(int)current_phase]; //fixed
  *phase = offset + current_phase;
  
  return sample_val; //fixed
} //fixed
