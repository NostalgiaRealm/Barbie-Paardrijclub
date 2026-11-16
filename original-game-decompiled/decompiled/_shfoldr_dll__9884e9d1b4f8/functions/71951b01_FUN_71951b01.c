
/* ==== FUN_71951b01 @ 71951b01 ==== 
 * signature: LPCWSTR __stdcall FUN_71951b01(LPCWSTR param_1)
 * body: 71951b01-71951b36
 */

LPCWSTR FUN_71951b01(LPCWSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  
  iVar1 = (*(code *)0x2ad8)(param_1);
  if (iVar1 < 0x103) {
    pWVar2 = param_1 + iVar1;
    if ((*param_1 != L'\0') && (pWVar2[-1] != L'\\')) {
      *pWVar2 = L'\\';
      pWVar2 = pWVar2 + 1;
      *pWVar2 = L'\0';
    }
  }
  else {
    pWVar2 = (LPCWSTR)0x0;
  }
  return pWVar2;
}


