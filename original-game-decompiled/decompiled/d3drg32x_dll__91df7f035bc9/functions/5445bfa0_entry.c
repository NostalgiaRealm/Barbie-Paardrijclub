
/* ==== entry @ 5445bfa0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5445bfa0-5445c06d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_54467610 = DAT_54467610 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_54467610 < 1) {
      return 0;
    }
    DAT_54467610 = DAT_54467610 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5446bc40 != (code *)0x0) {
      iVar2 = (*DAT_5446bc40)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5445be50(param_1,param_2);
      goto LAB_5445c019;
    }
LAB_5445c027:
    if (iVar1 != 0) goto LAB_5445c03a;
  }
  else {
LAB_5445c019:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54446f00();
      goto LAB_5445c027;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5445d360();
  }
LAB_5445c03a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5445be50(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5446bc40 != (code *)0x0)) {
      iVar1 = (*DAT_5446bc40)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


