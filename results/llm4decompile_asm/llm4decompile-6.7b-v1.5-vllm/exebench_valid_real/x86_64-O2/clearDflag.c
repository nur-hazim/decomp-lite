void
ooaofooa_C_CSP_R8001_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->next_CSP_ID = 0;
  right->CSP_ID_Prec = 0;
  right->C_CSP_R8001 = 0;
}
