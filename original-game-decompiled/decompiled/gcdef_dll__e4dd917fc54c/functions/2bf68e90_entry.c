
/* ==== entry @ 2bf68e90 ==== 
 * signature: int __stdcall entry(HINSTANCE param_1, int param_2, undefined4 param_3)
 * body: 2bf68e90-2bf68f5d
 */

int entry(HINSTANCE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2bf7a5f8 < 1) {
      return 0;
    }
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2bf7ed4c != (code *)0x0) {
      iVar2 = (*DAT_2bf7ed4c)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_2bf68d40(param_1,param_2);
      goto LAB_2bf68f09;
    }
LAB_2bf68f17:
    if (iVar1 != 0) goto LAB_2bf68f2a;
  }
  else {
LAB_2bf68f09:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_2bf67230(param_1,param_2);
      goto LAB_2bf68f17;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_2bf6ae30();
  }
LAB_2bf68f2a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_2bf68d40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2bf7ed4c != (code *)0x0)) {
      iVar1 = (*DAT_2bf7ed4c)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


