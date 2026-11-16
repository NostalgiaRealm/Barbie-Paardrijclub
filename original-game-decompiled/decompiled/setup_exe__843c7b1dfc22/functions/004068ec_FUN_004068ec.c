
/* ==== FUN_004068ec @ 004068ec ==== 
 * signature: LPSTR __register FUN_004068ec(LPCSTR param_1)
 * body: 004068ec-00406909
 */

LPSTR FUN_004068ec(LPCSTR param_1)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    return (LPSTR)0x0;
  }
  iVar1 = FUN_004032cc((int)param_1);
  pCVar2 = ImportThunk_00404774(param_1,param_1 + iVar1);
  return pCVar2;
}


