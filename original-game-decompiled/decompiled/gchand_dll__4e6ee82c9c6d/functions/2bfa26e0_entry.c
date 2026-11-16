
/* ==== entry @ 2bfa26e0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 2bfa26e0-2bfa27ad
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bfb0898 = DAT_2bfb0898 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bfb0898 < 1) {
      return 0;
    }
    DAT_2bfb0898 = DAT_2bfb0898 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bfb4bc4 != (code *)0x0) {
      iVar2 = (*DAT_2bfb4bc4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bfa2590(param_1,param_2);
      goto LAB_2bfa2759;
    }
LAB_2bfa2767:
    if (iVar1 != 0) goto LAB_2bfa277a;
  }
  else {
LAB_2bfa2759:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bfa1000();
      goto LAB_2bfa2767;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bfa3f40();
  }
LAB_2bfa277a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bfa2590(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bfb4bc4 != (code *)0x0)) {
      iVar1 = (*DAT_2bfb4bc4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


