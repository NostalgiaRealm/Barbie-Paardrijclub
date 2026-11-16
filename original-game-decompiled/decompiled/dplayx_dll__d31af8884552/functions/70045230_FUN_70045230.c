
/* ==== FUN_70045230 @ 70045230 ==== 
 * signature: LSTATUS __cdecl FUN_70045230(HKEY param_1, LPCWSTR param_2)
 * body: 70045230-70045290
 */

LSTATUS __cdecl FUN_70045230(HKEY param_1,LPCWSTR param_2)

{
  LSTATUS LVar1;
  LPCSTR local_4;
  
  if (DAT_700676c8 == 0) {
    LVar1 = RegDeleteValueW(param_1,param_2);
  }
  else {
    LVar1 = FUN_700448e0(&local_4,param_2);
    if (-1 < LVar1) {
      LVar1 = RegDeleteValueA(param_1,local_4);
      FUN_70057c00(local_4);
      return LVar1;
    }
  }
  return LVar1;
}


