void update_value(uint *value, int *counter)
{
  byte current_count = (byte)*counter;
  int decrement_val;

  if (current_count < 0x9f) {
    decrement_val = 0x1f - ((int)(char)current_count >> 31);
  } else {
    decrement_val = 0x7e;
  }

  *value = ((*value & 0xff) - ((-(uint)((byte)*value < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(current_count < 0x9f);
  *counter = *counter - decrement_val;
} //fixed
