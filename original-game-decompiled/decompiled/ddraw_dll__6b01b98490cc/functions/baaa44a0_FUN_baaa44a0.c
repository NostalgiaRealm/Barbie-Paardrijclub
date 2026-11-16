
/* ==== FUN_baaa44a0 @ baaa44a0 ==== 
 * signature: HDC __cdecl FUN_baaa44a0(LPCSTR param_1)
 * body: baaa44a0-baaa44fa
 */

HDC __cdecl FUN_baaa44a0(LPCSTR param_1)

{
  UINT uMode;
  HDC pHVar1;
  
  uMode = SetErrorMode(0x8000);
  if (((*param_1 == '\\') && (param_1[1] == '\\')) && (param_1[2] == '.')) {
    pHVar1 = CreateDCA((LPCSTR)0x0,param_1,(LPCSTR)0x0,(DEVMODEA *)0x0);
    SetErrorMode(uMode);
    return pHVar1;
  }
  pHVar1 = CreateDCA(param_1,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
  SetErrorMode(uMode);
  return pHVar1;
}


