char *sub_112c(char *a1, char *a2)
{
 char *result; // eax@1
 char *v3; // eax@1
 char *v4; // eax@1
 char *v5; // eax@1
 char *v6; // eax@1
 char *v7; // eax@1
 char *v8; // eax@1
 char *v9; // eax@1
 char *v10; // eax@1
 char *v11; // eax@1
 char *v12; // eax@1
 char *v13; // eax@1
 char *v14; // eax@1
 char *v15; // eax@1
 char *v16; // eax@1
 char *v17; // eax@1
 char *v18; // eax@1
 char *v19; // eax@1
 char *v20; // eax@1
 char *v21; // eax@1
 char *v22; // eax@1
 char *v23; // eax@1
 char *v24; // eax@1
 char *v25; // eax@1
 char *v26; // eax@1
 char *v27; // eax@1
 char *v28; // eax@1
 char *v29; // eax@1
 char *v30; // eax@1
 char *v31; // eax@1
 char *v32; // eax@1
 char *v33; // eax@1
 char *v34; // eax@1
 char *v35; // eax@1
 char *v36; // eax@1
 char *v37; // eax@1
 char *v38; // eax@1
 char *v39; // eax@1
 char *v40; // eax@1
 char *v41; // eax@1
 char *v42; // eax@1
 char *v43; // eax@1
 char *v44; // eax@1
 char *v45; // eax@1
 char *v46; // eax@1
 char *v47; // eax@1
 char *v48; // eax@1
 char *v49; // eax@1
 char *v50; // eax@1
 char *v51; // eax@1
 char *v52; // eax@1
 char *v53; // eax@1
 char *v54; // eax@1
 char *v55; // eax@1
 char *v56; // eax@1
 char *v57; // eax@1
 char *v58; // eax@1
 char *v59; // eax@1
 char *v60; // eax@1
 char *v61; // eax@1
 char *v62; // eax@1
 char *v63; // eax@1
 char *v64; // eax@1
 char *v65; // eax@1
 char *v66; // eax@1
 char *v67; // eax@1
 char *v68; // eax@1
 char *v69; // eax@1
 char *v70; // eax@1
 char *v71; // eax@1
 char *v72; // eax@1
 char *v73; // eax@1
 char *v74; // eax@1
 char *v75; // eax@1
 char *v76; // evoid sub_112c(char *a1, char *a2)
{
 *a1 = '"';
 result = a1 + 1;
 v3 = a2;
 v4 = a2;
 v5 = a2;
 v6 = a2;
 v7 = a2;
 v8 = a2;
 v9 = a2;
 v10 = a2;
 v11 = a2;
 v12 = a2;
 v13 = a2;
 v14 = a2;
 v15 = a2;
 v16 = a2;
 v17 = a2;
 v18 = a2;
 v19 = a2;
 v20 = a2;
 v21 = a2;
 v22 = a2;
 v23 = a2;
 v24 = a2;
 v25 = a2;
 v26 = a2;
 v27 = a2;
 v28 = a2;
 v29 = a2;
 v30 = a2;
 v31 = a2;
 v32 = a2;
 v33 = a2;
 v34 = a2;
 v35 = a2;
 v36 = a2;
 v37 = a2;
 v38 = a2;
 v39 = a2;
 v40 = a2;
 v41 = a2;
 v42 = a2;
 v43 = a2;
 v44 = a2;
 v45 = a2;
 v46 = a2;
 v47 = a2;
 v48 = a2;
 v49 = a2;
 v50 = a2;
 v51 = a2;
 v52 = a2;
 v53 = a2;
 v54 = a2;
 v55 = a2;
 v56 = a2;
 v57 = a2;
 v58 = a2;
 v59 = a2;
 v60 = a2;
 v61 = a2;
 v62 = a2;
 v63 = a2;
 v64 = a2;
 v65 = a2;
 v66 = a2;
 v67 = a2;
 v68 = a2;
 v69 = a2;
 v70 = a2;
 v71 = a2;
 v72 = a2;
 v73 = a2;
 v74 = a2;
 v75 = a2;
 v76 = a2;
 while (*v76) {
  if (*v76 == '"') {
   *result = '\\';
   result = result + 1;
   *result = '"';
   result = result + 1;
  } else if (*v76 == '\\') {
   *result = '\\';
   result = result + 1;
   *result = '\\';
   result = result + 1;
  } else {
   *result = *v76;
   result = result + 1;
  }
  v76 = v76 + 1;
 }
 *result = '"';
 result = result + 1;
 *result = 0;
 return result;
}
