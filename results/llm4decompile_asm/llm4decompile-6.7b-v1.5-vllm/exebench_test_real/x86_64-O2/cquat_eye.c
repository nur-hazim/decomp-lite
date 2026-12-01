void
ooaofooa_C_CSP_R8001_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->Next_CSP_ID = 0;
  left->CSP_R8001_next = 0;
  right->Prev_CSP_ID = 0;
  right->CSP_R8001_prev = 0;
}
