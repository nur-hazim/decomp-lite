u32 sub_10f9(struct vdp_cmd_stream_state *state)
{
 u32 i;
 u32 sum = 0;

 for (i = 0; i < state->cmd_stream_size; i++) {
  u32 val = state->cmd_stream[i];

  if (i % 3 == 0)
   val *= val;
  else if (i % 4 == 0)
   val *= val * val;

  sum += val;
 }

 return sum;
}
