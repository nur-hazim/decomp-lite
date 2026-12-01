void
ooaofooa_C_C_R8001_Unlink( ooaofooa_C_C * left, ooaofooa_C_C * right )
{

  left->C_C_R8001 = 0;
  right->C_C_R8001_Next = 0;
  right->C_C_R8001_Prev = left->C_C_R8001_Prev;
  left->C_C_R8001_Prev = right;
  if ( right ) {
    right->C_C_R8001_Next = left;
  } else {
    left->C_C_R8001_Last = left->C_C_R8001_Prev;
  }
}
