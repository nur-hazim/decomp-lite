int
ooaofooa_C_C_is_highest_version( ooaofooa_C_C * self, int p_v )
{

  if ( self->Version >= p_v )
    return 0;

  self->Version = p_v;
  return 1;
}
