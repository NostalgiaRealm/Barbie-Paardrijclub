
/* ==== FUN_700452a0 @ 700452a0 ==== 
 * signature: int __cdecl FUN_700452a0(HKEY param_1, LPCWSTR param_2, DWORD param_3, LPCWSTR param_4, DWORD param_5, REGSAM param_6, LPSECURITY_ATTRIBUTES param_7, PHKEY param_8, LPDWORD param_9)
 * body: 700452a0-700453a6
 */

int __cdecl
FUN_700452a0(HKEY param_1,LPCWSTR param_2,DWORD param_3,LPCWSTR param_4,DWORD param_5,REGSAM param_6
            ,LPSECURITY_ATTRIBUTES param_7,PHKEY param_8,LPDWORD param_9)

{
  int iVar1;
  LPCSTR local_8;
  LPSTR local_4;
  
  local_8 = (LPCSTR)0x0;
  local_4 = (LPSTR)0x0;
  if (DAT_700676c8 == 0) {
    iVar1 = RegCreateKeyExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
    ;
  }
  else if ((param_2 == (LPCWSTR)0x0) || (iVar1 = FUN_700448e0(&local_8,param_2), -1 < iVar1)) {
    if ((param_4 != (LPCWSTR)0x0) &&
       ((iVar1 = FUN_700448e0(&local_4,param_4), iVar1 < 0 && (local_8 != (LPCSTR)0x0)))) {
      FUN_70057c00(local_8);
      return iVar1;
    }
    iVar1 = RegCreateKeyExA(param_1,local_8,param_3,local_4,param_5,param_6,param_7,param_8,param_9)
    ;
    if (local_8 != (LPCSTR)0x0) {
      FUN_70057c00(local_8);
    }
    if (local_4 != (LPSTR)0x0) {
      FUN_70057c00(local_4);
      return iVar1;
    }
  }
  return iVar1;
}


