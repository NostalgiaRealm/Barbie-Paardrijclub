
/* ==== FUN_700450d0 @ 700450d0 ==== 
 * signature: LSTATUS __cdecl FUN_700450d0(HKEY param_1, LPCWSTR param_2, DWORD param_3, DWORD param_4, BYTE * param_5, DWORD param_6)
 * body: 700450d0-7004515a
 */

LSTATUS __cdecl
FUN_700450d0(HKEY param_1,LPCWSTR param_2,DWORD param_3,DWORD param_4,BYTE *param_5,DWORD param_6)

{
  LSTATUS LVar1;
  LPCSTR local_4;
  
  if (DAT_700676c8 == 0) {
    LVar1 = RegSetValueExW(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    LVar1 = FUN_700448e0(&local_4,param_2);
    if (-1 < LVar1) {
      LVar1 = RegSetValueExA(param_1,local_4,param_3,param_4,param_5,param_6);
      FUN_70057c00(local_4);
      return LVar1;
    }
  }
  return LVar1;
}


