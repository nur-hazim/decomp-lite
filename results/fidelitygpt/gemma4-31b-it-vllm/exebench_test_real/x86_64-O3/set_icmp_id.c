void set_endian_value(struct data_packet *packet, ushort value)
{
  packet->value = (value << 8) | (value >> 8); //fixed
} //fixed
