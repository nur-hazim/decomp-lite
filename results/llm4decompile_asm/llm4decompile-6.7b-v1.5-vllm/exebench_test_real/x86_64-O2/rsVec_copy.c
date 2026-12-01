void
ooaofooa_C_C_R800_Unlink( ooaofooa_C_C * supertype, ooaofooa_C_C * subtype )
{

  subtype->Component_Id = supertype->Component_Id;
  subtype->Package_Id = supertype->Package_Id;
  subtype->Package_Index = supertype->Package_Index;
  Escher_SetRemoveElement( &supertype->C_C_R800, subtype );
}
