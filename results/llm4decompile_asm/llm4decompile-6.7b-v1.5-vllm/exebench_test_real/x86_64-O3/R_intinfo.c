void
ooaofooa_C_CSP_R8000_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->CSP_R8000 = 4;
  right->CSP_R8000_receives_messages_from = 0;
  Escher_SetRemoveElement( &right->C_CSP_R8000, left );
}
