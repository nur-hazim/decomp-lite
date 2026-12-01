void
ooaofooa_C_CSP_R8000_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->C_CSP_R8000 = 0;
  right->C_CSP_R8000_Next = 0;
  right->C_CSP_R8000_Prev = left->C_CSP_R8000_Prev;
  left->C_CSP_R8000_Prev = ( (left)->C_CSP_R8000_Prev == 0 ? 0 : (left)->C_CSP_R8000_Prev - 1 );
}
