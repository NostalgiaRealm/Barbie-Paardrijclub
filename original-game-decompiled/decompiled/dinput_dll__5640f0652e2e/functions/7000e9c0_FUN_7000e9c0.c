
/* ==== FUN_7000e9c0 @ 7000e9c0 ==== 
 * signature: LSTATUS __stdcall FUN_7000e9c0(HKEY param_1, LPCWSTR param_2, REGSAM param_3, PHKEY param_4, int param_5)
 * body: 7000e9c0-7000ea6c
 */

LSTATUS FUN_7000e9c0(HKEY param_1,LPCWSTR param_2,REGSAM param_3,PHKEY param_4,int param_5)

{
  uint uVar1;
  LSTATUS LVar2;
  LPCSTR lpSubKey;
  CHAR local_108 [264];
  
  if (param_2 == (LPCWSTR)0x0) {
    lpSubKey = (LPCSTR)0x0;
  }
  else {
    lpSubKey = local_108;
    uVar1 = WideCharToMultiByte(0,0,param_2,-1,local_108,0x105,(LPCSTR)0x0,(LPBOOL)0x0);
    if (0x104 < uVar1) {
      return 0x57;
    }
  }
  if (param_5 == 0) {
    LVar2 = RegOpenKeyExA(param_1,lpSubKey,0,param_3,param_4);
    return LVar2;
  }
  LVar2 = RegCreateKeyExA(param_1,lpSubKey,0,(LPSTR)0x0,0,param_3,(LPSECURITY_ATTRIBUTES)0x0,param_4
                          ,(LPDWORD)0x0);
  return LVar2;
}


