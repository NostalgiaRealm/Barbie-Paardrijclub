
/* ==== entry @ 2bfd7400 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 2bfd7400-2bfd74cd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bfe6e00 = DAT_2bfe6e00 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bfe6e00 < 1) {
      return 0;
    }
    DAT_2bfe6e00 = DAT_2bfe6e00 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bfeb2d4 != (code *)0x0) {
      iVar2 = (*DAT_2bfeb2d4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bfd72b0(param_1,param_2);
      goto LAB_2bfd7479;
    }
LAB_2bfd7487:
    if (iVar1 != 0) goto LAB_2bfd749a;
  }
  else {
LAB_2bfd7479:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bfd5e60(param_1,param_2);
      goto LAB_2bfd7487;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bfd8ca0();
  }
LAB_2bfd749a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bfd72b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bfeb2d4 != (code *)0x0)) {
      iVar1 = (*DAT_2bfeb2d4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


