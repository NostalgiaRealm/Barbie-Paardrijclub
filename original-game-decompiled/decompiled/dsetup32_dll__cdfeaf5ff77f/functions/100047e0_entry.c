
/* ==== entry @ 100047e0 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 100047e0-100048ad
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10008748 = DAT_10008748 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10008748 < 1) {
      return 0;
    }
    DAT_10008748 = DAT_10008748 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000b714 != (code *)0x0) {
      iVar2 = (*DAT_1000b714)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10004690(param_1,param_2);
      goto LAB_10004859;
    }
LAB_10004867:
    if (iVar1 != 0) goto LAB_1000487a;
  }
  else {
LAB_10004859:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = DllMain(param_1,param_2);
      goto LAB_10004867;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10004f50();
  }
LAB_1000487a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10004690(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000b714 != (code *)0x0)) {
      iVar1 = (*DAT_1000b714)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


