
/* ==== FUN_71951d9c @ 71951d9c ==== 
 * signature: undefined __stdcall FUN_71951d9c(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3)
 * body: 71951d9c-71951dc3
 */

void FUN_71951d9c(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  int iVar1;
  
  iVar1 = lstrlenW(param_3);
  RegSetValueExW(param_1,param_2,0,1,(BYTE *)param_3,iVar1 * 2 + 2);
  return;
}


