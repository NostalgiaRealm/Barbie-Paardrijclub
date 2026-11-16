
/* ==== entry @ 5445c2c0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5445c2c0-5445c38d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_54472648 = DAT_54472648 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_54472648 < 1) {
      return 0;
    }
    DAT_54472648 = DAT_54472648 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_54476c80 != (code *)0x0) {
      iVar2 = (*DAT_54476c80)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5445c170(param_1,param_2);
      goto LAB_5445c339;
    }
LAB_5445c347:
    if (iVar1 != 0) goto LAB_5445c35a;
  }
  else {
LAB_5445c339:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_544470c0();
      goto LAB_5445c347;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5445d680();
  }
LAB_5445c35a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5445c170(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_54476c80 != (code *)0x0)) {
      iVar1 = (*DAT_54476c80)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


