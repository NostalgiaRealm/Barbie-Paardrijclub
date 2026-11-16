
/* ==== FUN_00406fbc @ 00406fbc ==== 
 * signature: LPSTR __register FUN_00406fbc(LPCSTR param_1)
 * body: 00406fbc-00406fd9
 */

LPSTR FUN_00406fbc(LPCSTR param_1)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    return (LPSTR)0x0;
  }
  iVar1 = FUN_004032ec((int)param_1);
  pCVar2 = ImportThunk_00404c8c(param_1,param_1 + iVar1);
  return pCVar2;
}


