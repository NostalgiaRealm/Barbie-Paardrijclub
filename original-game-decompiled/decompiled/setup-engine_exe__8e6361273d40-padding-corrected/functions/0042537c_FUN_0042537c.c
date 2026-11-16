
/* ==== FUN_0042537c @ 0042537c ==== 
 * signature: LPSTR __register FUN_0042537c(LPCSTR param_1)
 * body: 0042537c-00425399
 */

LPSTR FUN_0042537c(LPCSTR param_1)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    return (LPSTR)0x0;
  }
  iVar1 = FUN_004035f8((int)param_1);
  pCVar2 = CharPrevA(param_1,param_1 + iVar1);
  return pCVar2;
}


