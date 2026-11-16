
/* ==== FUN_71952021 @ 71952021 ==== 
 * signature: WCHAR __stdcall FUN_71952021(LPCWSTR param_1)
 * body: 71952021-7195206e
 */

WCHAR FUN_71952021(LPCWSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  wchar_t *pwVar3;
  
  iVar1 = FUN_719519c0(param_1,(HKEY)0x0,(int *)0x0);
  if (iVar1 == 0) {
    FUN_71951aaa(param_1);
    pwVar3 = L"All Users";
    pWVar2 = FUN_71951b01(param_1);
  }
  else {
    iVar1 = (*(code *)0x2ad8)();
    if (0x103 < iVar1 + 10U) goto LAB_71952068;
    pwVar3 = L"All Users";
    pWVar2 = FUN_71951b37(param_1);
  }
  FUN_71951744(pWVar2,pwVar3);
LAB_71952068:
  return *param_1;
}


