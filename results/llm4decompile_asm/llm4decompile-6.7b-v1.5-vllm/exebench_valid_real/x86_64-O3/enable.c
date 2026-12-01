void
ooaofooa_C_CSP_R8000_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->C_CSP_R8000 = 1;
  right->C_CSP_R8000_Next = 0;
  right->C_CSP_R8000_Prev = left->C_CSP_R8000_Prev;
  left->C_CSP_R8000_Prev = right;
  if ( right ) {
    right->C_CSP_R8000_Next = left;
  } else {

  }

  if ( left->C_CSP_R8000_Prev ) {
    left = left->C_CSP_R8000_Prev;
    left->C_CSP_R8000_Next = right;
  } else {

  }
  if ( 0 != right ) {
    right->C_CSP_R8000_Prev = left;
  } else {

  }
}
