void
ooaofooa_C_CSP_R8001_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->nextCSP_ID = 0;
  right->prevCSP_ID = 0;
  right->C_CSP_R8001_follows = 0;
  left->C_CSP_R8001_follows = 0;
}
