void
ooaofooa_C_CSP_R8000_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->C_CSP_R8000 = 0;
  right->C_CSP_R8000_next = left->C_CSP_R8000_next;
  left->C_CSP_R8000_next = right;
  right->C_CSP_R8000 = left;
}
