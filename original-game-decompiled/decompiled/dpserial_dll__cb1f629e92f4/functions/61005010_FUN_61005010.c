
/* ==== FUN_61005010 @ 61005010 ==== 
 * signature: LPLINEADDRESSCAPS __cdecl FUN_61005010(LPLINEADDRESSCAPS param_1, DWORD param_2, DWORD param_3, DWORD param_4, DWORD param_5)
 * body: 61005010-6100508a
 */

LPLINEADDRESSCAPS __cdecl
FUN_61005010(LPLINEADDRESSCAPS param_1,DWORD param_2,DWORD param_3,DWORD param_4,DWORD param_5)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x134;
  do {
    param_1 = (LPLINEADDRESSCAPS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEADDRESSCAPS)0x0) {
      return (LPLINEADDRESSCAPS)0x0;
    }
    do {
      LVar2 = lineGetAddressCaps(DAT_6100852c,param_2,param_3,param_4,param_5,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEADDRESSCAPS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}


