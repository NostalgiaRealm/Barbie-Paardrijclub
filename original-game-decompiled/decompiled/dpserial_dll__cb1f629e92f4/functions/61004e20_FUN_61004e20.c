
/* ==== FUN_61004e20 @ 61004e20 ==== 
 * signature: LPLINEADDRESSSTATUS __cdecl FUN_61004e20(LPLINEADDRESSSTATUS param_1, HLINE param_2, DWORD param_3)
 * body: 61004e20-61004e89
 */

LPLINEADDRESSSTATUS __cdecl FUN_61004e20(LPLINEADDRESSSTATUS param_1,HLINE param_2,DWORD param_3)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0xc0;
  do {
    param_1 = (LPLINEADDRESSSTATUS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEADDRESSSTATUS)0x0) {
      return (LPLINEADDRESSSTATUS)0x0;
    }
    do {
      LVar2 = lineGetAddressStatus(param_2,param_3,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEADDRESSSTATUS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}


