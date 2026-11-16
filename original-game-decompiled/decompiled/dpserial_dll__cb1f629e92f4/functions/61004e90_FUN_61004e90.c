
/* ==== FUN_61004e90 @ 61004e90 ==== 
 * signature: LPLINECALLSTATUS __cdecl FUN_61004e90(LPLINECALLSTATUS param_1, HCALL param_2)
 * body: 61004e90-61004ef0
 */

LPLINECALLSTATUS __cdecl FUN_61004e90(LPLINECALLSTATUS param_1,HCALL param_2)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0xa4;
  do {
    param_1 = (LPLINECALLSTATUS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINECALLSTATUS)0x0) {
      return (LPLINECALLSTATUS)0x0;
    }
    do {
      LVar2 = lineGetCallStatus(param_2,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINECALLSTATUS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}


