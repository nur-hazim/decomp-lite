void
ooaofooa_C_CIC_R8001_Unlink( ooaofooa_C_CIC * supertype, ooaofooa_C_CIC * subtype )
{

  subtype->C_CIC_R8001_is_contained_in = supertype->C_CIC_R8001_is_contained_in;
  subtype->C_CIC_R8001_contains = supertype->C_CIC_R8001_contains;
  Escher_SetRemoveElement( &supertype->C_CIC_R8001_contains_set, subtype );
}
