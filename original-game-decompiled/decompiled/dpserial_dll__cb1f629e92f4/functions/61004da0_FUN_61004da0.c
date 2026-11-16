
/* ==== FUN_61004da0 @ 61004da0 ==== 
 * signature: LPLINEDEVCAPS __cdecl FUN_61004da0(LPLINEDEVCAPS param_1, DWORD param_2, DWORD param_3)
 * body: 61004da0-61004e11
 */

LPLINEDEVCAPS __cdecl FUN_61004da0(LPLINEDEVCAPS param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x170;
  do {
    param_1 = (LPLINEDEVCAPS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEDEVCAPS)0x0) {
      return (LPLINEDEVCAPS)0x0;
    }
    do {
      LVar2 = lineGetDevCaps(DAT_6100852c,param_2,param_3,0,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEDEVCAPS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}


