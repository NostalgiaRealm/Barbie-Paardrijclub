
/* ==== FUN_700448e0 @ 700448e0 ==== 
 * signature: undefined4 __cdecl FUN_700448e0(undefined4 * param_1, LPCWSTR param_2)
 * body: 700448e0-70044934
 */

undefined4 __cdecl FUN_700448e0(undefined4 *param_1,LPCWSTR param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_2 == (LPCWSTR)0x0) {
    *param_1 = 0;
    return 0;
  }
  iVar1 = FUN_70054d60((LPSTR)0x0,param_2,0);
  pCVar2 = (LPSTR)FUN_70057b90(iVar1 + 1U);
  *param_1 = pCVar2;
  if (pCVar2 == (LPSTR)0x0) {
    return 0x8007000e;
  }
  FUN_70054d60(pCVar2,param_2,iVar1 + 1U);
  return 0;
}


