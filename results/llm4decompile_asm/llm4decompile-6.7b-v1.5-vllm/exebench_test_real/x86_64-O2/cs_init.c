void
ooaofooa_C_CPO_R8000_Unlink( ooaofooa_C_C * part, ooaofooa_C_P * form )
{

  part->C_P_R8000_is_contained_in = 0;
  Escher_SetRemoveElement( &part->C_P_R8000_is_contained_in, (Escher_ObjectSet_s *) form );
}
