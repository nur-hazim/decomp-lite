void parse_packet_header(uint32_t header, byte flags, uint32_t *out_version, int *out_payload_len, uint32_t *out_type)
{
  *out_type = (header >> 2) & 1;
  *out_version = (header >> 3) & 0x1f;
  *out_payload_len = (header & 3) * 0x100 + (uint32_t)flags;
} //fixed
