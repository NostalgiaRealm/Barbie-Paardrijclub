
/* ==== FUN_61004d40 @ 61004d40 ==== 
 * signature: LPLINECALLINFO __cdecl FUN_61004d40(LPLINECALLINFO param_1)
 * body: 61004d40-61004d9d
 */

LPLINECALLINFO __cdecl FUN_61004d40(LPLINECALLINFO param_1)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x1a8;
  do {
    param_1 = (LPLINECALLINFO)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINECALLINFO)0x0) {
      return (LPLINECALLINFO)0x0;
    }
    do {
      LVar2 = lineGetCallInfo(DAT_61008548,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINECALLINFO)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}


