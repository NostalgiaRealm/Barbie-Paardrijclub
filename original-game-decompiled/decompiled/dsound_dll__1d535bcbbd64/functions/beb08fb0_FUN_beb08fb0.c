
/* ==== FUN_beb08fb0 @ beb08fb0 ==== 
 * signature: LPWSTR __stdcall FUN_beb08fb0(LPCSTR param_1)
 * body: beb08fb0-beb08ff4
 */

LPWSTR FUN_beb08fb0(LPCSTR param_1)

{
  int iVar1;
  LPWSTR lpWideCharStr;
  
  iVar1 = MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)0x0,0);
  lpWideCharStr = (LPWSTR)FUN_beb08f20(iVar1 * 2);
  if (lpWideCharStr != (LPWSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 * 2);
  }
  return lpWideCharStr;
}


