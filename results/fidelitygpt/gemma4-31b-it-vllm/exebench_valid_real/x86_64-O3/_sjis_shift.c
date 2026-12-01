void update_values(uint *val_ptr, int *idx_ptr)
{
  int offset;
  byte current_idx = (byte)*idx_ptr;
  
  if (current_idx < 0x9f) {
    offset = 0x1f;
  } else {
    offset = 0x7e;
  }

  *val_ptr = ((*val_ptr & 0xff) - ((-(uint)((byte)*val_ptr < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(current_idx < 0x9f);
  *idx_ptr = *idx_ptr - offset;
} //fixed
