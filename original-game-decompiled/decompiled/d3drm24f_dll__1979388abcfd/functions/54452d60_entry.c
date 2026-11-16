
/* ==== entry @ 54452d60 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 54452d60-54452e2d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5445d540 = DAT_5445d540 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5445d540 < 1) {
      return 0;
    }
    DAT_5445d540 = DAT_5445d540 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_54460000 != (code *)0x0) {
      iVar2 = (*DAT_54460000)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_54452c10(param_1,param_2);
      goto LAB_54452dd9;
    }
LAB_54452de7:
    if (iVar1 != 0) goto LAB_54452dfa;
  }
  else {
LAB_54452dd9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54446e20();
      goto LAB_54452de7;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_54454020();
  }
LAB_54452dfa:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_54452c10(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_54460000 != (code *)0x0)) {
      iVar1 = (*DAT_54460000)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


