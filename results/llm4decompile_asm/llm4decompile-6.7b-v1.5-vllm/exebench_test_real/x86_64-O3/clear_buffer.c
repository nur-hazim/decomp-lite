void
ooaofooa_C_CSP_R8001_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->Next_CSP_ID = 0;
  left->C_CSP_R8001_succeeds = 0;
  left->C_CSP_R8001_precedes = 0;
  right->C_CSP_R8001_succeeds = 0;
  right->C_CSP_R8001_precedes = 0;
}
