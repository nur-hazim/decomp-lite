void update_offsets(struct data_container *container)
{
  int current_offset;
  int next_offset;

  current_offset = container->offset1;
  if (current_offset - 0x2cU < 0x40) {
    next_offset = current_offset + 0x40;
    container->offset1 = next_offset;
  }
  else {
    next_offset = current_offset + 0x80;
    if (current_offset - 0x6cU <= 0x13) {
      container->offset1 = next_offset;
    }
  }

  current_offset = container->offset2;
  if (current_offset - 0x2cU < 0x40) {
    next_offset = current_offset + 0x40;
    container->offset2 = next_offset;
  }
  else {
    next_offset = current_offset + 0x80;
    if (current_offset - 0x6cU <= 0x13) {
      container->offset2 = next_offset;
    }
  }
} //fixed
