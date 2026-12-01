void
ooaofooa_C_CSP_R8001_Unlink( ooaofooa_C_CSP * left, ooaofooa_C_CSP * right )
{

  left->Next_CSP_ID = 0;
  left->CSP_Package_ID = 0;
  left->CSP_Package_Index = 0;
  left->CSP_ID = 0;
  left->CSP_Index = 0;
  right->CSP_Package_ID = 0;
  right->CSP_Package_Index = 0;
  right->CSP_ID = 0;
  right->CSP_Index = 0;
  Escher_SetRemoveElement( &left->CSP_R8001_is_next_of, right );
}
