void update_audio_samples(short *input_buffer, short *output_buffer, long sample_count, long scale_factor)
{
  long i;
  long processed_sample;

  for (i = 0; i < sample_count; i++) {
    processed_sample = ((long)input_buffer[i] * scale_factor) / 100 + output_buffer[i];
    if (processed_sample < -32767) {
      processed_sample = -32767;
    }
    if (processed_sample > 32767) {
      processed_sample = 32767;
    }
    output_buffer[i] = (short)processed_sample;
  }
} //fixed
