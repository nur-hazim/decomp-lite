void
ooaofooa_C_P_R8001_Unlink( ooaofooa_C_C * part, ooaofooa_C_P * form )
{

  form->Component_Id = 0;
  form->Package_Id = 0;
  form->Package_Index = 0;
  form->Package_Name = 0;
  form->Package_Name_Package_Index = 0;
  form->Package_Name_Package_Name = 0;
  form->Package_Name_Package_Id = 0;
  Escher_SetRemoveElement( &part->C_P_R8001, (Escher_ObjectSet_s *) form );
}
