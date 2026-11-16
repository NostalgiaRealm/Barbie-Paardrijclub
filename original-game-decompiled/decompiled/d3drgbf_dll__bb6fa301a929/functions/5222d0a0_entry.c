
/* ==== entry @ 5222d0a0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5222d0a0-5222d16d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_522367d4 = DAT_522367d4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_522367d4 < 1) {
      return 0;
    }
    DAT_522367d4 = DAT_522367d4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_522494c0 != (code *)0x0) {
      iVar2 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5222cf50(param_1,param_2);
      goto LAB_5222d119;
    }
LAB_5222d127:
    if (iVar1 != 0) goto LAB_5222d13a;
  }
  else {
LAB_5222d119:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5222cf40();
      goto LAB_5222d127;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5222e440();
  }
LAB_5222d13a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5222cf50(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_522494c0 != (code *)0x0)) {
      iVar1 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


