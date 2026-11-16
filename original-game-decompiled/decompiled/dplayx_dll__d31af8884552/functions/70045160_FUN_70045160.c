
/* ==== FUN_70045160 @ 70045160 ==== 
 * signature: LSTATUS __cdecl FUN_70045160(HKEY param_1, DWORD param_2, LPWSTR param_3, LPDWORD param_4, LPDWORD param_5, LPDWORD param_6, LPBYTE param_7, LPDWORD param_8)
 * body: 70045160-70045229
 */

LSTATUS __cdecl
FUN_70045160(HKEY param_1,DWORD param_2,LPWSTR param_3,LPDWORD param_4,LPDWORD param_5,
            LPDWORD param_6,LPBYTE param_7,LPDWORD param_8)

{
  LSTATUS LVar1;
  LPCSTR lpValueName;
  
  lpValueName = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    LVar1 = RegEnumValueW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return LVar1;
  }
  if (((param_3 != (LPWSTR)0x0) && (param_4 != (LPDWORD)0x0)) && (*param_4 != 0)) {
    lpValueName = (LPCSTR)FUN_70057b90(*param_4);
    if (lpValueName == (LPCSTR)0x0) {
      return 0xe;
    }
  }
  LVar1 = RegEnumValueA(param_1,param_2,lpValueName,param_4,param_5,param_6,param_7,param_8);
  if (((param_3 != (LPWSTR)0x0) && (param_4 != (LPDWORD)0x0)) && (*param_4 != 0)) {
    FUN_70054da0(param_3,lpValueName,*param_4);
  }
  FUN_70057c00(lpValueName);
  return LVar1;
}


