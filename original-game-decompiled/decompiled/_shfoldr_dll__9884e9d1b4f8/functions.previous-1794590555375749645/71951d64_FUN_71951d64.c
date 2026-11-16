
/* ==== FUN_71951d64 @ 71951d64 ==== 
 * signature: undefined __stdcall FUN_71951d64(LPCWSTR param_1, LPCWSTR param_2)
 * body: 71951d64-71951d9b
 */

void FUN_71951d64(LPCWSTR param_1,LPCWSTR param_2)

{
  int iVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  iVar1 = lstrlenW(param_1);
  iVar2 = lstrlenW(param_2);
  if (iVar1 + iVar2 < 0x104) {
    pWVar3 = FUN_71951b01(param_1);
    FUN_71951744(pWVar3,param_2);
  }
  return;
}


