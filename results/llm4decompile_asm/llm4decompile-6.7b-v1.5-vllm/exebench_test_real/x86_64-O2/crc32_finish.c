void
ooaofooa_C_C_R8001_Unlink( ooaofooa_C_C * left, ooaofooa_C_C * right )
{

  left->next_C_C_R8001 = 0;
  left->C_C_R8001_Next_Sequence ^= right->C_C_R8001_Next_Sequence;
}
