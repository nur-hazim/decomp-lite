void _unpack_3x3_to_3(unsigned char *in, unsigned char *out,
                      unsigned char *out_alpha) {
  int i;
  for (i = 0; i < 3; i++) {
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
    in += 4;
    out += 3;
  }
  out_alpha[0] = in[0];
  out_alpha[1] = in[4];
  out_alpha[2] = in[8];
}
