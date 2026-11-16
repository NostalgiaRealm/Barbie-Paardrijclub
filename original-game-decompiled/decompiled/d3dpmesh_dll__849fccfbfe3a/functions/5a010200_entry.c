
/* ==== entry @ 5a010200 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5a010200-5a0102cd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5a01806c = DAT_5a01806c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5a01806c < 1) {
      return 0;
    }
    DAT_5a01806c = DAT_5a01806c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5a01a8d0 != (code *)0x0) {
      iVar2 = (*DAT_5a01a8d0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5a0100b0(param_1,param_2);
      goto LAB_5a010279;
    }
LAB_5a010287:
    if (iVar1 != 0) goto LAB_5a01029a;
  }
  else {
LAB_5a010279:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5a001000(param_1,param_2);
      goto LAB_5a010287;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5a011740();
  }
LAB_5a01029a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5a0100b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5a01a8d0 != (code *)0x0)) {
      iVar1 = (*DAT_5a01a8d0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


