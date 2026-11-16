
/* ==== entry @ 5003f6a0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5003f6a0-5003f76d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5004fca8 = DAT_5004fca8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5004fca8 < 1) {
      return 0;
    }
    DAT_5004fca8 = DAT_5004fca8 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_50052c30 != (code *)0x0) {
      iVar2 = (*DAT_50052c30)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5003f550(param_1,param_2);
      goto LAB_5003f719;
    }
LAB_5003f727:
    if (iVar1 != 0) goto LAB_5003f73a;
  }
  else {
LAB_5003f719:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5003a450(param_1,param_2);
      goto LAB_5003f727;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_50041ae0();
  }
LAB_5003f73a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5003f550(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_50052c30 != (code *)0x0)) {
      iVar1 = (*DAT_50052c30)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


