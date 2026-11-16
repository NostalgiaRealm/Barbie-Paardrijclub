
/* ==== FUN_700453b0 @ 700453b0 ==== 
 * signature: DWORD __cdecl FUN_700453b0(uint param_1, LPWSTR param_2)
 * body: 700453b0-7004542c
 */

DWORD __cdecl FUN_700453b0(uint param_1,LPWSTR param_2)

{
  DWORD DVar1;
  LPSTR lpBuffer;
  
  lpBuffer = (LPSTR)0x0;
  if (DAT_700676c8 == 0) {
    DVar1 = GetCurrentDirectoryW(param_1,param_2);
  }
  else {
    if (param_2 != (LPWSTR)0x0) {
      lpBuffer = (LPSTR)FUN_70057b90(param_1);
      if (lpBuffer == (LPSTR)0x0) {
        return 0;
      }
    }
    DVar1 = GetCurrentDirectoryA(param_1,lpBuffer);
    if ((DVar1 != 0) && (param_2 != (LPWSTR)0x0)) {
      if (DVar1 <= param_1) {
        param_1 = DVar1;
      }
      FUN_70054da0(param_2,lpBuffer,param_1);
    }
    if (lpBuffer != (LPSTR)0x0) {
      FUN_70057c00(lpBuffer);
      return DVar1;
    }
  }
  return DVar1;
}


