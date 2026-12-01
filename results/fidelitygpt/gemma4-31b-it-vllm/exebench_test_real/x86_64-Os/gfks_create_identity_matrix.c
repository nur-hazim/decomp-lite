void clear_and_set_markers(int *buffer)
{
  int marker_value;
  int i;

  marker_value = DAT_00102000;
  for (i = 0; i < 16; i++) {
    buffer[i] = 0;
  }
  buffer[0] = marker_value;
  buffer[5] = marker_value;
  buffer[10] = marker_value;
  buffer[15] = marker_value;
} //fixed
